/*
 * XREFs of IppInspectCloneDatagramsIn @ 0x1C0087824
 * Callers:
 *     IppProcessDeliverList @ 0x1C0054580 (IppProcessDeliverList.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall IppInspectCloneDatagramsIn(__int64 a1, __int64 a2)
{
  char v2; // al
  int v3; // ecx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  _DWORD *result; // rax

  v2 = *(_BYTE *)(a1 + 17);
  v3 = *(_DWORD *)(a2 + 136);
  if ( (v2 & 1) != 0 )
    v4 = v3 | 0x2000000;
  else
    v4 = v3 & 0xFDFFFFFF;
  *(_DWORD *)(a2 + 136) = v4;
  if ( (v2 & 2) != 0 )
    v5 = v4 | 0x100000;
  else
    v5 = v4 & 0xFFEFFFFF;
  *(_DWORD *)(a2 + 136) = v5;
  if ( (v2 & 4) != 0 )
  {
    result = (_DWORD *)WfpNblInfoGet(a2);
    if ( result )
      *result |= 1u;
  }
  else
  {
    result = (_DWORD *)WfpNblInfoGet(a2);
    if ( result )
      *result &= ~1u;
  }
  return result;
}
