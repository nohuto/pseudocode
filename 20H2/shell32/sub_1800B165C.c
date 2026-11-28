/*
 * XREFs of sub_1800B165C @ 0x1800B165C
 * Callers:
 *     sub_1800B1780 @ 0x1800B1780 (sub_1800B1780.c)
 * Callees:
 *     sub_180030BE8 @ 0x180030BE8 (sub_180030BE8.c)
 *     sub_180031E10 @ 0x180031E10 (sub_180031E10.c)
 *     sub_180033468 @ 0x180033468 (sub_180033468.c)
 *     sub_1800B18D8 @ 0x1800B18D8 (sub_1800B18D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A3EA4 @ 0x1803A3EA4 (sub_1803A3EA4.c)
 */

__int64 __fastcall sub_1800B165C(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v8; // edi
  LPVOID v9; // rbx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  v8 = sub_1800B18D8();
  if ( v8 < 0 )
  {
    if ( a2 == 1 )
    {
      pv = 0LL;
      if ( sub_180033468(1, a3, (PWSTR *)&pv) >= 0 )
      {
        v8 = sub_1803A3EA4(a1, pv, a4);
        CoTaskMemFree(pv);
      }
    }
    if ( v8 < 0 )
    {
      v8 = sub_180031E10(a1, a2, a3, &pv);
      if ( v8 >= 0 )
      {
        v9 = pv;
        sub_180030BE8(a1, (__int64)pv);
        if ( a4 )
          *a4 = v9;
        else
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return (unsigned int)v8;
}
