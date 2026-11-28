/*
 * XREFs of NtfsCleanIndexEntry @ 0x1C01D7298
 * Callers:
 *     NtfsCleanIndexBuffer @ 0x1C01D6E58 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexRoot @ 0x1C01D76E0 (NtfsCleanIndexRoot.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C003AF94 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A88D4 (NtfsAttachRepairInfo_IndexOffset.c)
 */

char __fastcall NtfsCleanIndexEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        unsigned __int16 *a6,
        unsigned __int64 a7,
        char a8,
        _BYTE *a9)
{
  unsigned __int64 v13; // r14
  int v14; // ebp
  unsigned __int16 *v15; // r9
  __int64 v16; // rax
  _BYTE *v17; // r10
  unsigned __int64 v18; // rdx
  size_t v19; // r8
  unsigned __int16 v20; // r9
  void *v21; // r10
  unsigned __int64 v22; // rax
  char result; // al
  size_t v24; // r8
  void *v25; // r9

  if ( a8 )
  {
    v13 = a7;
    if ( (unsigned __int64)(a6 + 42) > a7 )
    {
      if ( !a3 )
      {
        NtfsAttachRepairInfo_IndexOffset(
          a1,
          2u,
          (_LIST_ENTRY *)0x1970014256FLL,
          0,
          0,
          a4,
          0LL,
          a5,
          0LL,
          (unsigned __int64)a6);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320303LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 1320303LL);
      }
      v14 = a2 + 8;
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2u,
        1320315,
        0,
        (_DWORD *)(a2 + 8),
        a2,
        *(_DWORD *)a3,
        *(_BYTE *)(a3 + 9),
        (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1980014257BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320315LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v14, a2, 1320315LL);
    }
    v15 = &a6[*((unsigned __int8 *)a6 + 80) + 41];
  }
  else
  {
    v16 = a6[5];
    v17 = (char *)a6 + v16 + 16;
    v18 = (unsigned __int64)a6 + (((_DWORD)v16 + 3) & 0xFFFFFFFC) + 16;
    if ( v18 < (unsigned __int64)v17 || (v13 = a7, v18 > a7) || v18 > (unsigned __int64)a6 + *a6 )
    {
      if ( !a3 )
      {
        NtfsAttachRepairInfo_IndexOffset(
          a1,
          2u,
          (_LIST_ENTRY *)0x1990014259FLL,
          0,
          0,
          a4,
          0LL,
          a5,
          0LL,
          (unsigned __int64)a6);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320351LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 1320351LL);
      }
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2u,
        1320363,
        0,
        (_DWORD *)(a2 + 8),
        a2,
        *(_DWORD *)a3,
        *(_BYTE *)(a3 + 9),
        (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19A001425ABLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320363LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1320363LL);
    }
    if ( !NtfsIsZeroMemory(v17, (unsigned int)(v18 - (_DWORD)v17)) )
    {
      memset(v21, 0, v19);
      v20 = *a6;
      *a9 = 1;
    }
    v15 = (unsigned __int16 *)((char *)a6 + a6[1] + (unsigned int)v20);
  }
  v22 = ((unsigned __int64)v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (unsigned __int64)v15 > v13 || v22 > v13 )
  {
    if ( !a3 )
    {
      NtfsAttachRepairInfo_IndexOffset(
        a1,
        2u,
        (_LIST_ENTRY *)0x19B001425CFLL,
        0,
        0,
        a4,
        0LL,
        a5,
        0LL,
        (unsigned __int64)a6);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320399LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 1320399LL);
    }
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2u,
      1320411,
      0,
      (_DWORD *)(a2 + 8),
      a2,
      *(_DWORD *)a3,
      *(_BYTE *)(a3 + 9),
      (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19C001425DBLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320411LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1320411LL);
  }
  result = NtfsIsZeroMemory(v15, (unsigned int)(v22 - (_DWORD)v15));
  if ( !result )
  {
    result = (unsigned __int8)memset(v25, 0, v24);
    *a9 = 1;
  }
  return result;
}
