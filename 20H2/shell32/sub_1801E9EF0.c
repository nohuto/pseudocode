/*
 * XREFs of sub_1801E9EF0 @ 0x1801E9EF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E9EF0(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v4; // rcx

  *a4 = -1;
  v4 = *(_QWORD *)(a1 + 1208);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)v4 + 256LL))(
             v4,
             a2,
             0LL,
             (unsigned int)(a3 != 0) + 2,
             a4);
  else
    return 2147500037LL;
}
