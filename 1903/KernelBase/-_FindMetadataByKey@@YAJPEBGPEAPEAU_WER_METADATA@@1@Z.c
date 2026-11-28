/*
 * XREFs of ?_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z @ 0x1800EF874
 * Callers:
 *     WerpUnregisterMetadata @ 0x1800F1340 (WerpUnregisterMetadata.c)
 * Callees:
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x1800435A8 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800435F8 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall _FindMetadataByKey(char *a1, struct _WER_METADATA **a2, struct _WER_METADATA **a3)
{
  unsigned int v6; // ebx
  struct _PEB *v8; // rax
  PVOID WerRegistrationData; // rdi
  struct _WER_METADATA *v10; // rax
  struct _WER_METADATA *v11; // r8
  unsigned __int16 *v12; // rcx
  int v13; // r10d
  int v14; // edx

  v6 = -2147467259;
  if ( a2 )
  {
    v8 = WerpCurrentPeb();
    WerRegistrationData = v8->WerRegistrationData;
    if ( WerRegistrationData && (int)WerpValidatePebHeader((const wchar_t *)v8->WerRegistrationData) >= 0 )
    {
      v10 = (struct _WER_METADATA *)*((_QWORD *)WerRegistrationData + 286);
      v11 = 0LL;
      while ( 1 )
      {
        if ( !v10 )
          return (unsigned int)-2147023728;
        v12 = (unsigned __int16 *)((char *)v10 + 8);
        do
        {
          v13 = *(unsigned __int16 *)((char *)v12 + a1 - ((char *)v10 + 8));
          v14 = *v12 - v13;
          if ( v14 )
            break;
          ++v12;
        }
        while ( v13 );
        if ( !v14 )
          break;
        v11 = v10;
        v10 = *(struct _WER_METADATA **)v10;
      }
      if ( a3 )
        *a3 = v11;
      *a2 = v10;
      return 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1231);
    }
    return v6;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1219);
    return 2147942487LL;
  }
}
