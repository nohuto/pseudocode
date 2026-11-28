/*
 * XREFs of sub_1C00554F0 @ 0x1C00554F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000C724 @ 0x1C000C724 (sub_1C000C724.c)
 */

__int64 __fastcall sub_1C00554F0(__int64 a1, _IRP *a2)
{
  _DWORD *v2; // rcx
  unsigned int v3; // ebx

  v2 = *(_DWORD **)(a1 + 64);
  if ( *v2 == 1130980176 )
  {
    v3 = -1073741808;
LABEL_9:
    *((_DWORD *)a2 + 12) = v3;
    goto LABEL_5;
  }
  if ( v2[1] == 2 )
  {
    v3 = -1073741810;
    goto LABEL_9;
  }
  if ( *v2 == 1114202960 )
    return (unsigned int)sub_1C000C724((__int64)v2, (__int64)a2);
  v3 = *((_DWORD *)a2 + 12);
LABEL_5:
  IofCompleteRequest(a2, 0);
  return v3;
}
