/*
 * XREFs of sub_1802FCA98 @ 0x1802FCA98
 * Callers:
 *     sub_1802FC7A4 @ 0x1802FC7A4 (sub_1802FC7A4.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800307A8 @ 0x1800307A8 (sub_1800307A8.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18005E730 @ 0x18005E730 (sub_18005E730.c)
 *     sub_18005E938 @ 0x18005E938 (sub_18005E938.c)
 *     sub_18005EAD8 @ 0x18005EAD8 (sub_18005EAD8.c)
 *     sub_18005FF24 @ 0x18005FF24 (sub_18005FF24.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_BOOL8 __fastcall sub_1802FCA98(__int64 a1, unsigned int a2, unsigned int a3, _WORD *a4)
{
  BOOL v8; // ebx
  char v9; // al
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // eax
  void *v13; // rcx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+28h] [rbp-50h] BYREF

  v8 = 0;
  if ( (int)sub_18005E938(a1, a2) >= 0 && (unsigned int)sub_18005EAD8(a1, (a3 >> 8) & 1, a2) )
  {
    v16 = 0LL;
    v9 = sub_18005FF24(a1, a2);
    sub_18005E730(a1, &v16, v9);
    if ( (a3 & 0x800) != 0 )
    {
      v10 = sub_1800307A8(a1, a2);
      v8 = (int)sub_180055790(a4, 80LL, v10) >= 0;
    }
    else
    {
      pv = 0LL;
      v11 = sub_1800A0920(*(_QWORD *)(a1 + 128), a2);
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)(v11 + 144) + 24LL))(
              *(_QWORD *)(v11 + 144),
              v16,
              &pv);
      v13 = pv;
      if ( v12 >= 0 && *(_WORD *)pv )
      {
        v8 = (int)sub_180055790(a4, 80LL, (__int64)pv) >= 0;
        v13 = pv;
      }
      pv = 0LL;
      CoTaskMemFree(v13);
    }
    sub_180005630(&v16);
  }
  return v8;
}
