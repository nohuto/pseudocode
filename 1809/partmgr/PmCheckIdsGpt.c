/*
 * XREFs of PmCheckIdsGpt @ 0x1C001DB10
 * Callers:
 *     PmCheckIds @ 0x1C001BCE0 (PmCheckIds.c)
 * Callees:
 *     memset @ 0x1C000B940 (memset.c)
 *     PmIsRedundantPath @ 0x1C00255A0 (PmIsRedundantPath.c)
 */

__int64 __fastcall PmCheckIdsGpt(__int64 a1, __int64 a2, _BYTE *a3, _DWORD *a4)
{
  unsigned int IsRedundantPath; // r15d
  _RTL_AVL_TABLE *v8; // rbp
  __int64 v10; // rax
  _QWORD *v11; // rax
  unsigned int v12; // r9d
  unsigned int v13; // ebx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *inserted; // rax
  __int64 v20; // rbx
  _QWORD *v21; // rcx
  unsigned int v22; // esi
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  _QWORD Buffer[11]; // [rsp+20h] [rbp-58h] BYREF
  char v27; // [rsp+88h] [rbp+10h] BYREF
  BOOLEAN NewElement; // [rsp+90h] [rbp+18h] BYREF

  v27 = 0;
  NewElement = 0;
  IsRedundantPath = 0;
  v8 = (_RTL_AVL_TABLE *)*((_QWORD *)PmControlObject + 8);
  memset(Buffer, 0, 0x28uLL);
  v10 = *(_QWORD *)(a2 + 8) - *(_QWORD *)&GUID_NULL.Data1;
  *a3 = 0;
  *a4 = 4;
  if ( !v10 )
    v10 = *(_QWORD *)(a2 + 16) - *(_QWORD *)GUID_NULL.Data4;
  if ( v10 )
  {
    *(_OWORD *)&Buffer[3] = *(_OWORD *)(a2 + 8);
    v11 = RtlLookupElementGenericTableAvl(v8 + 3, Buffer);
    if ( v11 )
    {
      IsRedundantPath = PmIsRedundantPath(a1, v11[2], &v27);
      if ( (IsRedundantPath & 0x80000000) == 0 && v27 )
        *a4 = 2;
      return IsRedundantPath;
    }
  }
  else
  {
    *a3 = 1;
  }
  v12 = *(_DWORD *)(a2 + 4);
  v13 = 0;
  if ( !v12 )
  {
LABEL_19:
    *a4 = 0;
    if ( *a3 )
      return IsRedundantPath;
    *(_OWORD *)&Buffer[3] = *(_OWORD *)(a2 + 8);
    inserted = RtlInsertElementGenericTableAvl(v8 + 3, Buffer, 0x28u, &NewElement);
    if ( inserted )
    {
      v20 = a1 + 624;
      v21 = *(_QWORD **)(a1 + 632);
      if ( *v21 != a1 + 624 )
LABEL_33:
        __fastfail(3u);
      *inserted = v20;
      v22 = 0;
      inserted[1] = v21;
      *v21 = inserted;
      *(_QWORD *)(a1 + 632) = inserted;
      inserted[2] = a1;
      if ( !*(_DWORD *)(a2 + 4) )
        return IsRedundantPath;
      while ( 1 )
      {
        *(_OWORD *)&Buffer[3] = *(_OWORD *)(a2 + 144LL * v22 + 96);
        v23 = RtlInsertElementGenericTableAvl(v8 + 3, Buffer, 0x28u, &NewElement);
        if ( !v23 )
          break;
        v24 = *(_QWORD **)(a1 + 632);
        if ( *v24 != v20 )
          goto LABEL_33;
        *v23 = v20;
        ++v22;
        v23[1] = v24;
        *v24 = v23;
        *(_QWORD *)(a1 + 632) = v23;
        v23[2] = a1;
        if ( v22 >= *(_DWORD *)(a2 + 4) )
          return IsRedundantPath;
      }
    }
    return (unsigned int)-1073741670;
  }
  while ( 1 )
  {
    v14 = a2 + 144LL * v13;
    v15 = *(_QWORD *)(v14 + 96) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v15 )
      v15 = *(_QWORD *)(v14 + 104) - *(_QWORD *)GUID_NULL.Data4;
    if ( v15 )
      break;
    *a3 = 1;
LABEL_18:
    v12 = *(_DWORD *)(a2 + 4);
    if ( ++v13 >= v12 )
      goto LABEL_19;
  }
  v16 = *(_QWORD *)(v14 + 96) - *(_QWORD *)(a2 + 8);
  if ( !v16 )
    v16 = *(_QWORD *)(v14 + 104) - *(_QWORD *)(a2 + 16);
  if ( !v16 )
    return IsRedundantPath;
  v17 = v13 + 1;
  if ( (unsigned int)v17 >= v12 )
  {
LABEL_17:
    *(_OWORD *)&Buffer[3] = *(_OWORD *)(v14 + 96);
    if ( RtlLookupElementGenericTableAvl(v8 + 3, Buffer) )
      return IsRedundantPath;
    goto LABEL_18;
  }
  while ( 1 )
  {
    v18 = *(_QWORD *)(v14 + 96) - *(_QWORD *)(144 * v17 + a2 + 96);
    if ( !v18 )
      v18 = *(_QWORD *)(v14 + 104) - *(_QWORD *)(144 * v17 + a2 + 104);
    if ( !v18 )
      return IsRedundantPath;
    v17 = (unsigned int)(v17 + 1);
    if ( (unsigned int)v17 >= v12 )
      goto LABEL_17;
  }
}
