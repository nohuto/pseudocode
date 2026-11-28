/*
 * XREFs of sub_1803529A0 @ 0x1803529A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1803529A0(__int64 a1)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *(_QWORD *)(a1 + 576);
  result = 1LL;
  if ( v1 )
    return (*(_BYTE *)(v1 + 32) & 4) == 0;
  return result;
}
