/*
 * XREFs of sub_1C0053E80 @ 0x1C0053E80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0053E80(_QWORD *a1, bool *a2)
{
  __int64 (__fastcall *v2)(_QWORD); // rax
  __int64 result; // rax

  v2 = (__int64 (__fastcall *)(_QWORD))a1[167];
  if ( !v2 || (result = v2(a1[162]), (int)result < 0) )
  {
    *a2 = *(_DWORD *)(a1[18] + 396LL) == 5;
    return 0LL;
  }
  return result;
}
