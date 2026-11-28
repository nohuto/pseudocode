/*
 * XREFs of sub_18038BB64 @ 0x18038BB64
 * Callers:
 *     sub_18038AF34 @ 0x18038AF34 (sub_18038AF34.c)
 *     sub_18038C160 @ 0x18038C160 (sub_18038C160.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18038BB64(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = (**a2)(a2, &unk_180612118, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v7 + 32LL))(
           v7,
           *(unsigned int *)(a1 + 72),
           *(_QWORD *)(a1 + 40),
           a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
