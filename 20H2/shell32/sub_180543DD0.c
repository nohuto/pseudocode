/*
 * XREFs of sub_180543DD0 @ 0x180543DD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180543DD0(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = a1;
  v3 = *(_QWORD *)(a1 + 72);
  if ( v3 )
  {
    *(_DWORD *)(result + 112) = a2;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  }
  return result;
}
