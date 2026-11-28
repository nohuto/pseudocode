/*
 * XREFs of ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x180082140
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x18007DA60 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x18009C150 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CBandWorkArea::AddBandDependency(__int64 a1, int a2)
{
  unsigned int v3; // esi
  int *v4; // rax
  int v5; // edi
  int v6; // ebx
  _DWORD *ItemPtr; // rax
  int pitem; // [rsp+48h] [rbp+10h] BYREF

  pitem = a2;
  v3 = -2147317562;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  v4 = *(int **)(a1 + 24);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  v6 = 0;
  if ( v5 <= 0 )
    goto LABEL_4;
  while ( 1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 24), v6);
    if ( *ItemPtr == pitem )
      break;
    if ( ++v6 >= v5 )
      goto LABEL_4;
  }
  if ( v6 == -1 )
  {
LABEL_4:
    v3 = -2147024882;
    if ( DSA_InsertItem(*(HDSA *)(a1 + 24), 0x7FFFFFFF, &pitem) != -1 )
      v3 = 0;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return v3;
}
