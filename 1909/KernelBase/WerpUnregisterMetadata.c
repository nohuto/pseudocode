/*
 * XREFs of WerpUnregisterMetadata @ 0x1800F0D20
 * Callers:
 *     WerUnregisterCustomMetadata @ 0x1800B83C0 (WerUnregisterCustomMetadata.c)
 *     WerpRegisterMetadata @ 0x1800F093C (WerpRegisterMetadata.c)
 * Callees:
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x180043924 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x1800439C4 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x180043A28 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180043A78 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z @ 0x1800EF098 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z.c)
 *     ?_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z @ 0x1800EF254 (-_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z.c)
 */

__int64 __fastcall WerpUnregisterMetadata(char *a1)
{
  unsigned int MetadataByKey; // ebx
  struct _PEB *v4; // rdi
  struct _WER_PEB_HEADER_BLOCK *WerRegistrationData; // rdi
  struct _WER_METADATA *v6; // [rsp+30h] [rbp+8h] BYREF
  struct _WER_METADATA *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  MetadataByKey = -2147023728;
  if ( !a1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1732);
    return 2147942487LL;
  }
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 1738);
    return 2147947423LL;
  }
  v4 = WerpCurrentPeb();
  if ( !v4 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 1746LL);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1752LL);
    return 2147500037LL;
  }
  WerRegistrationData = (struct _WER_PEB_HEADER_BLOCK *)v4->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader((const wchar_t *)WerRegistrationData) >= 0 )
  {
    MetadataByKey = _FindMetadataByKey(a1, &v7, &v6);
    if ( !MetadataByKey )
      MetadataByKey = _DeleteElement(WerRegistrationData, (void **)v7, v6);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1762);
  }
  RtlReleasePebLock();
  return MetadataByKey;
}
