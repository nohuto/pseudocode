/*
 * XREFs of EfsDes3Dec @ 0x1C0061BB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EfsDes3Dec(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, unsigned int a5)
{
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = *a3;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, _DWORD, __int64 *))(a1 + 72))(
           2LL,
           a2,
           a2,
           a5,
           a4 + 80,
           0,
           &v6);
}
