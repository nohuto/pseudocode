/*
 * XREFs of sub_180416950 @ 0x180416950
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180416950(__int64 a1, _DWORD *a2)
{
  int (__fastcall ***v3)(_QWORD, const IID *, __int64 *); // rcx
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 24);
  v4 = -2147467259;
  if ( v3 && (**v3)(v3, &stru_180643170, &v6) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v6 + 32LL))(v6, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
