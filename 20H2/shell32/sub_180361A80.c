/*
 * XREFs of sub_180361A80 @ 0x180361A80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180361A80(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  v8 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 32))(
         *(_QWORD *)(a1 + 32),
         &stru_18060B6B8,
         &v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v10 + 56LL))(
           v10,
           a2,
           a3,
           a4,
           a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
