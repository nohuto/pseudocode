/*
 * XREFs of sub_1803607B0 @ 0x1803607B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803607B0(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  *(_DWORD *)(a1 + 80) = a2;
  result = 0LL;
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
  return result;
}
