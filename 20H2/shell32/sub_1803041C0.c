/*
 * XREFs of sub_1803041C0 @ 0x1803041C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803041C0(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 152);
  result = 0LL;
  if ( *(_BYTE *)(v1 + 2081) )
    return 2147549183LL;
  *(_BYTE *)(v1 + 2081) = 1;
  return result;
}
