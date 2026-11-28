/*
 * XREFs of FlpPCFCheckPersistentConfig @ 0x1C00C9804
 * Callers:
 *     Fl68Start @ 0x1C00C96D0 (Fl68Start.c)
 *     Fl48Start @ 0x1C00C9770 (Fl48Start.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall FlpPCFCheckPersistentConfig(__int64 a1)
{
  __int64 v2; // rdx
  char v3; // [rsp+60h] [rbp-148h] BYREF
  char v4; // [rsp+61h] [rbp-147h]
  _DWORD VersionInformation[72]; // [rsp+70h] [rbp-138h] BYREF

  if ( *(_QWORD *)(a1 + 640) )
  {
    memset(&VersionInformation[1], 0, 0x118uLL);
    VersionInformation[0] = 284;
    if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && BYTE2(VersionInformation[70]) == 1 )
    {
      v2 = *(_QWORD *)(a1 + 584);
      v3 = *(_BYTE *)(a1 + 656);
      v4 = *(_BYTE *)(a1 + 657);
      if ( (int)NsiGetAllParameters(0LL, v2, 0LL, 0LL, 0, &v3, 2, 0LL, 0, 0LL, 0) >= 0 )
      {
        *(_BYTE *)(a1 + 656) = v3;
        *(_BYTE *)(a1 + 657) = v4;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 640) = 0LL;
    }
  }
}
