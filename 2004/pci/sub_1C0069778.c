/*
 * XREFs of sub_1C0069778 @ 0x1C0069778
 * Callers:
 *     sub_1C003EFE4 @ 0x1C003EFE4 (sub_1C003EFE4.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1C0069778(__int64 a1)
{
  bool v1; // zf
  __int64 v2; // rdx

  if ( *(_BYTE *)a1 == 3 )
  {
    if ( *(_QWORD *)(a1 + 4) != 655360LL )
      return 0;
    v1 = *(_DWORD *)(a1 + 12) == 0x20000;
    goto LABEL_9;
  }
  if ( *(_BYTE *)a1 == 1 )
  {
    v2 = *(_QWORD *)(a1 + 4);
    if ( v2 == 944 && *(_DWORD *)(a1 + 12) == 12 )
      return 1;
    if ( v2 == 960 )
    {
      v1 = *(_DWORD *)(a1 + 12) == 32;
LABEL_9:
      if ( v1 )
        return 1;
    }
  }
  return 0;
}
