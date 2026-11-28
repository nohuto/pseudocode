/*
 * XREFs of sub_180527AAC @ 0x180527AAC
 * Callers:
 *     sub_1804D2080 @ 0x1804D2080 (sub_1804D2080.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805274AC @ 0x1805274AC (sub_1805274AC.c)
 */

__int64 __fastcall sub_180527AAC(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(_QWORD); // rax

  v1 = 0LL;
  if ( !a1 )
    return 0LL;
  result = *(_QWORD *)(a1 + 8);
  if ( !result )
    return 0LL;
  if ( !*(_DWORD *)a1 )
  {
    v4 = (__int64 (__fastcall *)(_QWORD))sub_1805274AC();
    if ( v4 )
      return v4(*(_QWORD *)(a1 + 8));
    return v1;
  }
  return result;
}
