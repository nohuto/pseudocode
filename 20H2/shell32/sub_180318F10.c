/*
 * XREFs of sub_180318F10 @ 0x180318F10
 * Callers:
 *     sub_180308600 @ 0x180308600 (sub_180308600.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180215AD0 @ 0x180215AD0 (sub_180215AD0.c)
 *     sub_180319FE0 @ 0x180319FE0 (sub_180319FE0.c)
 *     sub_1803D241C @ 0x1803D241C (sub_1803D241C.c)
 *     sub_1803D3348 @ 0x1803D3348 (sub_1803D3348.c)
 */

__int64 __fastcall sub_180318F10(__int64 a1)
{
  int v2; // edi
  int v3; // eax
  unsigned __int64 v4; // rcx
  signed int v5; // eax
  _WORD v7[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = -2147467259;
  if ( *(_BYTE *)(a1 + 152) )
    return (unsigned int)v2;
  v3 = sub_1803D3348(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 104));
  if ( !(unsigned __int8)sub_180319FE0(300000LL, v3 != 0, *(_QWORD *)(a1 + 40), a1 + 40)
    && *(_QWORD *)(a1 + 104) > 0x1388uLL )
  {
    return (unsigned int)v2;
  }
  v4 = *(_QWORD *)(a1 + 104);
  if ( v4 > 0x5265C00 )
  {
    if ( LoadStringW(hInstance, 0x80AEu, (LPWSTR)(a1 + 160), 260) )
    {
      v2 = 0;
      goto LABEL_11;
    }
    v5 = sub_180036360();
  }
  else
  {
    v7[0] = 0;
    v2 = sub_1803D241C(v4, v7, 260LL);
    if ( v2 < 0 )
      goto LABEL_11;
    v5 = sub_180215AD0(0x8083u, (LPWSTR)(a1 + 160), 0x104u, v7);
  }
  v2 = v5;
LABEL_11:
  if ( v2 >= 0 && !*(_BYTE *)(a1 + 158) )
    v2 = DirectUI::Element::SetContentString(*(DirectUI::Element **)a1, (const unsigned __int16 *)(a1 + 160));
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 104);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 48);
  return (unsigned int)v2;
}
