/*
 * XREFs of sub_18028EDF0 @ 0x18028EDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18028EDF0(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 16);
  return (unsigned __int64)(unsigned int)++*(_DWORD *)(a1 + 24) >= *(_QWORD *)(v1 + 40) ? 0x80028CA1 : 0;
}
