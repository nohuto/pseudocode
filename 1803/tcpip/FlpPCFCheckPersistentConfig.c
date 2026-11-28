/*
 * XREFs of FlpPCFCheckPersistentConfig @ 0x1C018CD5C
 * Callers:
 *     Fl68Start @ 0x1C01978F0 (Fl68Start.c)
 *     Fl48Start @ 0x1C0197A80 (Fl48Start.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

void __fastcall FlpPCFCheckPersistentConfig(__int64 a1)
{
  char v2; // [rsp+60h] [rbp-148h]
  char v3; // [rsp+61h] [rbp-147h]
  _BYTE VersionInformation[284]; // [rsp+70h] [rbp-138h] BYREF

  if ( *(_QWORD *)(a1 + 728) )
  {
    memset(VersionInformation, 0, sizeof(VersionInformation));
    *(_DWORD *)VersionInformation = 284;
    if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] == 1 )
    {
      v2 = *(_BYTE *)(a1 + 744);
      v3 = *(_BYTE *)(a1 + 745);
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 672), 0LL) >= 0 )
      {
        *(_BYTE *)(a1 + 744) = v2;
        *(_BYTE *)(a1 + 745) = v3;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 728) = 0LL;
    }
  }
}
