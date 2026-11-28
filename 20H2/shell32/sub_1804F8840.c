/*
 * XREFs of sub_1804F8840 @ 0x1804F8840
 * Callers:
 *     sub_1804FA370 @ 0x1804FA370 (sub_1804FA370.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1804F8840(__int64 a1)
{
  IUnknown **v1; // rdi
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF

  v1 = (IUnknown **)(a1 + 360);
  if ( !*(_QWORD *)(a1 + 360)
    && (*(int (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 336) + 136LL))(
         *(_QWORD *)(a1 + 336),
         &stru_1805F62C0,
         &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, IUnknown **))(*(_QWORD *)v3 + 120LL))(
           v3,
           0LL,
           &stru_1805F6200,
           v1) >= 0 )
      ConnectToConnectionPoint(
        (IUnknown *)((a1 + 16) & -(__int64)(a1 != 0)),
        &riidEvent,
        1,
        *v1,
        (DWORD *)(a1 + 32),
        0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
