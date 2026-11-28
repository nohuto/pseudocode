/*
 * XREFs of sub_180539B7C @ 0x180539B7C
 * Callers:
 *     sub_18053943C @ 0x18053943C (sub_18053943C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180539B7C(LPVOID a1)
{
  if ( dword_1806D553C != -1 && TlsGetValue(dword_1806D553C) == a1 )
    TlsSetValue(dword_1806D553C, 0LL);
}
