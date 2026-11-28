/*
 * XREFs of sub_180546FB0 @ 0x180546FB0
 * Callers:
 *     sub_18013A5E0 @ 0x18013A5E0 (sub_18013A5E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180546FB0(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 40);
  if ( !v1 )
    return 0LL;
  result = (unsigned int)(*(_DWORD *)(v1 + 64) + 1);
  *(_DWORD *)(v1 + 64) = result;
  return result;
}
