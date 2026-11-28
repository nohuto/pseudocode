/*
 * XREFs of ?_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z @ 0x180003890
 * Callers:
 *     WerpUnregisterMetadata @ 0x1800037AC (WerpUnregisterMetadata.c)
 * Callees:
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18002DA88 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18002DAD8 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall _FindMetadataByKey(char *a1, struct _WER_METADATA **a2, struct _WER_METADATA **a3)
{
  unsigned int v6; // ebx
  struct _PEB *v7; // rax
  PVOID WerRegistrationData; // rdi
  struct _WER_METADATA *v9; // rax
  struct _WER_METADATA *v10; // r8
  unsigned __int16 *v11; // rcx
  int v12; // r10d
  int v13; // edx

  v6 = -2147467259;
  if ( a2 )
  {
    v7 = WerpCurrentPeb();
    WerRegistrationData = v7->WerRegistrationData;
    if ( WerRegistrationData && (int)WerpValidatePebHeader((struct _WER_PEB_HEADER_BLOCK *)v7->WerRegistrationData) >= 0 )
    {
      v9 = (struct _WER_METADATA *)*((_QWORD *)WerRegistrationData + 286);
      v10 = 0LL;
      while ( 1 )
      {
        if ( !v9 )
          return (unsigned int)-2147023728;
        v11 = (unsigned __int16 *)((char *)v9 + 8);
        do
        {
          v12 = *(unsigned __int16 *)((char *)v11 + a1 - ((char *)v9 + 8));
          v13 = *v11 - v12;
          if ( v13 )
            break;
          ++v11;
        }
        while ( v12 );
        if ( !v13 )
          break;
        v10 = v9;
        v9 = *(struct _WER_METADATA **)v9;
      }
      if ( a3 )
        *a3 = v10;
      *a2 = v9;
      return 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1232);
    }
    return v6;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1220);
    return 2147942487LL;
  }
}
