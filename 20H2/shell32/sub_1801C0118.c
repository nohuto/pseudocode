/*
 * XREFs of sub_1801C0118 @ 0x1801C0118
 * Callers:
 *     sub_1801C0A9C @ 0x1801C0A9C (sub_1801C0A9C.c)
 *     sub_18024261C @ 0x18024261C (sub_18024261C.c)
 *     sub_18042A174 @ 0x18042A174 (sub_18042A174.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801C0118(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  HRESULT v8; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  v8 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_180624508, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64, const IID *, _QWORD *))(*(_QWORD *)ppv + 120LL))(
           ppv,
           a1,
           a2,
           a3,
           &stru_1805FABD0,
           a5);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
