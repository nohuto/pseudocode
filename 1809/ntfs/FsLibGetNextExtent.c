/*
 * XREFs of FsLibGetNextExtent @ 0x1C0258B88
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C010A0C4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C021EC78 (NtfsAddToMatchingDeallocatedClusters.c)
 *     FsLibIsExtentListEmpty @ 0x1C02593AC (FsLibIsExtentListEmpty.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibGetNextExtent(__int64 **a1, _QWORD *a2, _QWORD *a3)
{
  __int64 *v5; // rcx
  char v7; // al
  __int64 *v8; // rdx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  char result; // al

  v5 = a1[1];
  v7 = 1;
  if ( v5 )
    goto LABEL_5;
  v5 = (__int64 *)**a1;
  if ( v5 == *a1 )
    return 0;
  a1[2] = 0LL;
  a1[1] = v5;
  while ( 1 )
  {
    v7 = 0;
LABEL_5:
    if ( !v7 )
    {
      v8 = a1[2];
      if ( v5[2 * ((_QWORD)v8 + 2)] )
      {
        result = 1;
        *a2 = v5[2 * (_QWORD)v8 + 3];
        *a3 = a1[1][2 * ((_QWORD)a1[2] + 2)];
        return result;
      }
    }
    v9 = *((unsigned int *)v5 + 4);
    v10 = (unsigned __int64)a1[2];
    if ( v10 >= v9 )
      break;
    v11 = v10 + 1;
    if ( v10 + 1 >= v9 )
      break;
LABEL_11:
    a1[2] = (__int64 *)v11;
  }
  v5 = (__int64 *)*v5;
  if ( v5 != *a1 )
  {
    a1[1] = v5;
    v11 = 0LL;
    goto LABEL_11;
  }
  a1[2] = (__int64 *)(v10 + 1);
  return 0;
}
