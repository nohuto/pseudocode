/*
 * XREFs of sub_1802F74A0 @ 0x1802F74A0
 * Callers:
 *     sub_1802F7EC0 @ 0x1802F7EC0 (sub_1802F7EC0.c)
 * Callees:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F74A0(__int64 a1, __int64 a2, __int64 a3)
{
  LPVOID *v3; // rdi
  __int64 v5; // rcx
  IID ObjectCLSID; // [rsp+40h] [rbp-28h] BYREF

  v3 = (LPVOID *)(a1 + 40);
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_1805B9698;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 8) = off_1805B96C8;
  *(_QWORD *)(a1 + 32) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 32) + 88LL));
  ObjectCLSID = *(IID *)(*(_QWORD *)(a1 + 32) + 2832LL);
  v5 = -*(_QWORD *)&ObjectCLSID.Data1;
  if ( !*(_QWORD *)&ObjectCLSID.Data1 )
    v5 = -*(_QWORD *)ObjectCLSID.Data4;
  if ( v5 )
    sub_180059254(&ObjectCLSID, 0LL, 0x401u, 1, 2, (IID *)&stru_1805FA7E8, v3);
  return a1;
}
