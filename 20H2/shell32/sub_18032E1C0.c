/*
 * XREFs of sub_18032E1C0 @ 0x18032E1C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008040 @ 0x180008040 (sub_180008040.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803308CC @ 0x1803308CC (sub_1803308CC.c)
 *     sub_180332D84 @ 0x180332D84 (sub_180332D84.c)
 */

__int64 __fastcall sub_18032E1C0(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  void *v9; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v5 = sub_180008040(a2, a1 + 32, &stru_1805F8EE8, &v9);
  if ( v5 >= 0 )
  {
    v10 = 0;
    v5 = sub_1803308CC(a1, v9, &v8, &v10);
    if ( v5 >= 0 )
    {
      v6 = v8;
      v5 = sub_180332D84(a1, v8, v10);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 40LL))(v6, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
