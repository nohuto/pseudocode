/*
 * XREFs of sub_1801E96C0 @ 0x1801E96C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E96C0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rcx

  *a3 = -1;
  v3 = *(_QWORD *)(a1 + 1208);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 256LL))(v3, a2, 1LL);
  else
    return 2147500037LL;
}
