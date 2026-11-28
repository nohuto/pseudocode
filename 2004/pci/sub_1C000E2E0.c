/*
 * XREFs of sub_1C000E2E0 @ 0x1C000E2E0
 * Callers:
 *     sub_1C000489C @ 0x1C000489C (sub_1C000489C.c)
 *     sub_1C0022410 @ 0x1C0022410 (sub_1C0022410.c)
 *     sub_1C0052A0C @ 0x1C0052A0C (sub_1C0052A0C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C000E2E0(__int64 a1, __int64 (__fastcall *a2)(__int64, __int64), __int64 a3, _QWORD *a4)
{
  __int64 i; // rbx
  __int64 result; // rax

  if ( !a1 || !a2 )
    return 3221225485LL;
  if ( a4 )
    *a4 = 0LL;
  for ( i = *(_QWORD *)(a1 + 144); *(_QWORD *)(i + 144); i = *(_QWORD *)(i + 104) )
  {
    result = a2(i, a3);
    if ( (int)result < 0 )
      return result;
    if ( a4 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(i + 104) + 144LL) )
        *a4 = i;
    }
  }
  return 0LL;
}
