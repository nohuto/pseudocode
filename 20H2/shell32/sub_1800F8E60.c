/*
 * XREFs of sub_1800F8E60 @ 0x1800F8E60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F8E60(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD))(*(_QWORD *)v2 + 32LL))(
             v2,
             &unk_1805FEE20,
             -1LL,
             0LL);
  return result;
}
