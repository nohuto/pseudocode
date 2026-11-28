/*
 * XREFs of sub_1803504C0 @ 0x1803504C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803504C0(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ecx

  v1 = *(_QWORD *)(a1 + 576);
  v2 = 0;
  if ( v1 && (*(_DWORD *)(v1 + 80) & 0x84000) == 0x84000 )
    return (*(_BYTE *)(v1 + 76) & 4) != 0;
  return v2;
}
