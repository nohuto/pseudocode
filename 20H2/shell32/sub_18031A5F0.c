/*
 * XREFs of sub_18031A5F0 @ 0x18031A5F0
 * Callers:
 *     sub_180132640 @ 0x180132640 (sub_180132640.c)
 * Callees:
 *     sub_180023ED0 @ 0x180023ED0 (sub_180023ED0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031A5F0(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  __int64 result; // rax
  __int64 v7; // rcx

  result = sub_180023ED0(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 272);
    if ( v7 )
      return (*(__int64 (__fastcall **)(__int64, const WCHAR *, const WCHAR *))(*(_QWORD *)v7 + 40LL))(v7, a2, a3);
  }
  return result;
}
