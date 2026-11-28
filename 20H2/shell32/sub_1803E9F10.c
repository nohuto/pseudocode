/*
 * XREFs of sub_1803E9F10 @ 0x1803E9F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     sub_1803E8A74 @ 0x1803E8A74 (sub_1803E8A74.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803E9F10(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = -2147467263;
  v6 = *(_QWORD *)(a1 + 20) - 51LL;
  if ( *(_QWORD *)(a1 + 20) == 51LL )
    v6 = *(_QWORD *)(a1 + 28);
  if ( !v6 )
    goto LABEL_7;
  v7 = *(_QWORD *)(a1 + 20) - 60LL;
  if ( *(_QWORD *)(a1 + 20) == 60LL )
    v7 = *(_QWORD *)(a1 + 28);
  if ( !v7 )
  {
LABEL_7:
    v13 = 0LL;
    v5 = sub_1801BE820(a1, a2, &v13);
    if ( v5 >= 0 )
    {
      v14 = 0LL;
      v5 = sub_1803E8A74(v9, v8, v10, v11, (__int64)&v14);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 40LL))(v13, v14);
        if ( v5 >= 0 )
          v5 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v13)(v13, a2, a3);
      }
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    sub_180005630(&v13);
  }
  return (unsigned int)v5;
}
