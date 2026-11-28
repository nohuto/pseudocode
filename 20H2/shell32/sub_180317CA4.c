/*
 * XREFs of sub_180317CA4 @ 0x180317CA4
 * Callers:
 *     sub_1803184F8 @ 0x1803184F8 (sub_1803184F8.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803048FC @ 0x1803048FC (sub_1803048FC.c)
 *     sub_180304998 @ 0x180304998 (sub_180304998.c)
 *     sub_18030A8A8 @ 0x18030A8A8 (sub_18030A8A8.c)
 *     sub_18030EDDC @ 0x18030EDDC (sub_18030EDDC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180317CA4(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // edi
  int v4; // edx
  int v5; // r10d
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h] BYREF

  v2 = a1 + 424;
  v3 = sub_180304998(a1 + 424, 0LL, 0LL, 0LL, &v10, 0LL, 0LL);
  if ( v3 >= 0 )
  {
    v12 = 0LL;
    v11 = 0LL;
    v3 = sub_1803048FC(v2, &v12, &v11);
    if ( v3 >= 0 )
    {
      v4 = 0;
      if ( v12 || v11 )
        v4 = 1;
      v5 = v4 | 2;
      if ( (*(_DWORD *)(a1 + 164) & 0x4000000) == 0 )
        v5 = v4;
      v3 = sub_18030A8A8(
             *(DirectUI::Element ***)(a1 + 152),
             *(_DWORD *)(a1 + 144),
             *(_DWORD *)(a1 + 200),
             v10,
             v12,
             v11,
             v5);
      if ( v3 >= 0 )
      {
        v6 = *(DirectUI::Element **)(a1 + 152);
        v7 = StrToID(L"eltLocations");
        Descendent = DirectUI::Element::FindDescendent(v6, v7);
        sub_18030EDDC(a1, (__int64)Descendent);
      }
    }
    sub_180005630(&v11);
    sub_180005630(&v12);
  }
  return (unsigned int)v3;
}
