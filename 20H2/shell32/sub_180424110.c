/*
 * XREFs of sub_180424110 @ 0x180424110
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     sub_1800B3278 @ 0x1800B3278 (sub_1800B3278.c)
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 *     sub_180104A70 @ 0x180104A70 (sub_180104A70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180424110(__int64 a1)
{
  _QWORD *v2; // rsi
  int v3; // r14d
  unsigned int v4; // edi
  DirectUI::Element *v5; // rbp
  wchar_t **v6; // rbx
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_QWORD *)(a1 + 24);
  v3 = sub_1800B3278((_DWORD *)(a1 + 16), (LPVOID *)(a1 + 24), (LPVOID *)(a1 + 32), (_DWORD *)(a1 + 40));
  if ( v3 >= 0 && *v2 )
  {
    v4 = 0;
    v5 = (DirectUI::Element *)(a1 - 224);
    v6 = &off_1805D8F20;
    do
    {
      v7 = StrToID(*v6);
      if ( DirectUI::Element::FindDescendent(v5, v7) )
      {
        v10 = 0LL;
        if ( (int)sub_18001BEA0((__int64)hInstance, *((unsigned int *)v6 + 2), (__int64)&v10, *v2) >= 0 )
          sub_180104A70(v5, (__int64)*v6, v10, (__int64)hInstance);
        v8 = v10;
        v10 = 0LL;
        sub_1800C2228(v8);
      }
      ++v4;
      v6 += 2;
    }
    while ( v4 < 3 );
  }
  return (unsigned int)v3;
}
