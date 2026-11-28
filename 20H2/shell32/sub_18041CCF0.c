/*
 * XREFs of sub_18041CCF0 @ 0x18041CCF0
 * Callers:
 *     sub_18041CD84 @ 0x18041CD84 (sub_18041CD84.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800D088C @ 0x1800D088C (sub_1800D088C.c)
 *     sub_1800D0D48 @ 0x1800D0D48 (sub_1800D0D48.c)
 *     sub_1800D1EB0 @ 0x1800D1EB0 (sub_1800D1EB0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18041CCF0(__int64 a1, int a2)
{
  int v3; // ebx
  int v4; // edx
  __int64 v5; // rsi

  if ( *(_BYTE *)(a1 + 42) )
  {
    v3 = -2147467263;
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        sub_1800D088C((DirectUI::Element *)(a1 - 384));
        return 0;
      }
    }
    else
    {
      v5 = a1 - 384;
      sub_1800D1EB0(a1 - 384);
      sub_18001DEC0((__int64 *)(a1 + 112));
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32));
      if ( v3 >= 0 )
      {
        *(_BYTE *)(a1 + 42) = 0;
        sub_1800D0D48(v5);
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
