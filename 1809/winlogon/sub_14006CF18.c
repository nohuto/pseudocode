/*
 * XREFs of sub_14006CF18 @ 0x14006CF18
 * Callers:
 *     sub_140012260 @ 0x140012260 (sub_140012260.c)
 *     sub_14002FC20 @ 0x14002FC20 (sub_14002FC20.c)
 *     sub_14006DA5C @ 0x14006DA5C (sub_14006DA5C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_14006CF18(__int64 a1)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *(_QWORD *)(a1 + 232);
  result = 0;
  if ( v1 )
    return (*(_DWORD *)(v1 + 152) & 0x4004) == 4;
  return result;
}
