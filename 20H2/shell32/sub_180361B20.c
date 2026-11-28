/*
 * XREFs of sub_180361B20 @ 0x180361B20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180361B20(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v7 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32))(*(_QWORD *)(a1 + 32), &unk_18060B6A8, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v9 + 48LL))(v9, a2, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
