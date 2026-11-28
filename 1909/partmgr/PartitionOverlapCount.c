/*
 * XREFs of PartitionOverlapCount @ 0x1C0001E80
 * Callers:
 *     ?PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0001570 (-PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionOverlapCount(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // ecx
  int v6; // ecx
  int v8; // r8d

  v5 = a1 - 1;
  if ( !v5 )
    return 3221225485LL;
  v6 = v5 - 1;
  if ( v6 )
  {
    if ( v6 == 2 )
      return 0LL;
    return 3221225485LL;
  }
  v8 = *(_DWORD *)(a5 + 16);
  if ( !v8 )
    *(_QWORD *)(a5 + 24) = a4 + *(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a5 + 16) = v8 + 1;
  return 0LL;
}
