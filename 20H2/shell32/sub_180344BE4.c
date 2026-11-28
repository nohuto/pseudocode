/*
 * XREFs of sub_180344BE4 @ 0x180344BE4
 * Callers:
 *     sub_180340FA0 @ 0x180340FA0 (sub_180340FA0.c)
 *     sub_180341DE0 @ 0x180341DE0 (sub_180341DE0.c)
 *     sub_180342510 @ 0x180342510 (sub_180342510.c)
 *     sub_180343EF4 @ 0x180343EF4 (sub_180343EF4.c)
 *     sub_180344AF4 @ 0x180344AF4 (sub_180344AF4.c)
 *     sub_1803454A0 @ 0x1803454A0 (sub_1803454A0.c)
 *     sub_180345BC0 @ 0x180345BC0 (sub_180345BC0.c)
 *     sub_180345D80 @ 0x180345D80 (sub_180345D80.c)
 *     sub_180345E10 @ 0x180345E10 (sub_180345E10.c)
 *     sub_180345EA0 @ 0x180345EA0 (sub_180345EA0.c)
 *     sub_180345F50 @ 0x180345F50 (sub_180345F50.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180341CDC @ 0x180341CDC (sub_180341CDC.c)
 *     sub_1803448C8 @ 0x1803448C8 (sub_1803448C8.c)
 *     sub_180344E70 @ 0x180344E70 (sub_180344E70.c)
 */

__int64 __fastcall sub_180344BE4(__int64 a1, _WORD *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rax
  int v9; // ebx
  __int64 *v10; // rdi
  unsigned int v11; // ebp
  _DWORD *v12; // rdx
  __int64 *v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // [rsp+20h] [rbp-48h] BYREF

  v8 = sub_180344E70(a2, a2, a3);
  if ( (-(__int64)(v8 != 0) & (v8 + 14)) != 0 )
  {
    v10 = (__int64 *)(a1 + 216);
    if ( *(_QWORD *)(a1 + 216) )
    {
      v11 = sub_18004C818(*(_WORD **)(a1 + 224), 0LL);
      if ( v11 == (unsigned int)sub_18004C818(a2, v12) && !memcmp(*(const void **)(a1 + 224), a2, v11) )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, __int64))*v10)(*v10, a3, a4);
    }
    sub_180071A98((__int64 *)(a1 + 216));
    v13 = (__int64 *)(a1 + 224);
    sub_1800B6BDC((volatile __int64 *)(a1 + 224), 0LL);
    v9 = sub_180341CDC((__int64)a2, (__int64)&stru_1805F69D8, &v17);
    if ( v9 >= 0 )
    {
      v9 = sub_1803448C8(v14, v17, v15, (__int64)v10);
      if ( v9 >= 0 )
      {
        v9 = sub_1800A91C4(a2, v13);
        if ( v9 < 0 )
          sub_180071A98(v10);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      if ( v9 >= 0 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, __int64))*v10)(*v10, a3, a4);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v9;
}
