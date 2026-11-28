/*
 * XREFs of sub_18049D230 @ 0x18049D230
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18049F550 @ 0x18049F550 (sub_18049F550.c)
 *     sub_18049FAE4 @ 0x18049FAE4 (sub_18049FAE4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18049D230(__int64 a1)
{
  unsigned int v2; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  pvar.vt = 0;
  sub_18049F550(*(_QWORD *)(a1 + 208), &unk_180602CA8, &pvar);
  if ( pvar.vt == 31 && pvar.hVal.QuadPart )
    PathGetArgsW(pvar.bstrVal);
  v2 = sub_18049FAE4(*(IUnknown **)(a1 - 24), *(_BYTE *)(a1 + 192));
  PropVariantClear(&pvar);
  return v2;
}
