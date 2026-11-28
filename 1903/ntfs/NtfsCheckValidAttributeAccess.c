/*
 * XREFs of NtfsCheckValidAttributeAccess @ 0x1C0111D60
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00D6858 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F12B0 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0111540 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCheckValidAttributeAccess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PCUNICODE_STRING *a5,
        int *a6,
        __int16 a7,
        _DWORD *a8,
        _BYTE *a9)
{
  char v9; // al
  char v10; // r15
  int v13; // edx
  int v14; // ecx
  _DWORD *v15; // r8
  unsigned int v16; // eax
  unsigned __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v20; // r8
  __int64 v21; // r8

  v9 = *(_BYTE *)(a2 + 19);
  v10 = 0;
  if ( a7 < 0 )
  {
    if ( *a6 == 160 )
    {
      if ( (*a5)->Length )
      {
        if ( FsRtlAreNamesEqual(*a5, &NtfsFileNameIndex, 1u, *(PCWCH *)(a3 + 776)) )
        {
          v10 = 1;
        }
        else if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x20000000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 670817LL);
          return 3221225485LL;
        }
      }
    }
    else if ( *a6 != 128 && (v9 & 0xFA) == 0 && v9 != 1 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v20 = 670831LL;
      goto LABEL_95;
    }
  }
  v13 = *(_DWORD *)(a2 + 16) & 1;
  if ( (*(_DWORD *)(a2 + 16) & 0x41) != 0 || (*a5)->Length )
  {
    v14 = *a6;
    if ( *a6 != 160 )
      goto LABEL_4;
    v14 = 160;
    goto LABEL_58;
  }
  v14 = *a6;
  if ( *a6 )
  {
    if ( v14 != 160 )
      goto LABEL_4;
LABEL_58:
    LOBYTE(v13) = 1;
    goto LABEL_4;
  }
  if ( a4 )
    LOBYTE(v13) = (*(_DWORD *)(a4 + 48) & 0x10000000) != 0;
  else
    LOBYTE(v13) = 0;
LABEL_4:
  if ( v14 )
    goto LABEL_7;
  if ( !(_BYTE)v13 || (*a5)->Length )
  {
    *a6 = 128;
    v14 = 128;
LABEL_7:
    if ( v14 != 160 )
      goto LABEL_8;
    goto LABEL_35;
  }
  *a6 = 160;
LABEL_35:
  v14 = 160;
  if ( !(*a5)->Length )
    v10 = 1;
LABEL_8:
  if ( (_BYTE)v13 )
  {
    if ( v14 == 160 && (v10 || a4 && (*(_DWORD *)(a4 + 48) & 0x20000000) != 0) )
    {
      if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x30000000) != 0 )
      {
        v15 = a8;
        *a8 |= 2u;
        goto LABEL_14;
      }
      if ( *(_BYTE *)(a2 + 19) == 2 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, 670958LL);
        return 3221225525LL;
      }
      if ( NtfsStatusDebugFlags )
      {
        v21 = 670962LL;
        goto LABEL_89;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v21 = 670944LL;
LABEL_89:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225731LL, v21);
    }
    return 3221225731LL;
  }
  v15 = a8;
  if ( v14 != 128 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL) & 0xFFEFFF7F) == 0 )
      goto LABEL_12;
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v20 = 670996LL;
LABEL_95:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v20);
    return 3221225506LL;
  }
  if ( !(*a5)->Length )
    *a8 |= 2u;
LABEL_12:
  if ( a4 && (*(_DWORD *)(a4 + 48) & 0x10000000) != 0 && (*a8 & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225658LL, 671004LL);
    return 3221225658LL;
  }
LABEL_14:
  v16 = *a6;
  v17 = (unsigned int)(*a6 - 176);
  if ( (unsigned int)v17 <= 0x30 )
  {
    v18 = 0x1000000010001LL;
    if ( _bittest64(&v18, v17) )
      goto LABEL_79;
  }
  if ( v16 != 128 )
  {
    if ( v16 != 32 && v16 != 256 )
    {
      if ( v16 == 160 )
      {
        if ( (_BYTE)v13 )
          goto LABEL_17;
      }
      else if ( v16 >= 0x1000 )
      {
        goto LABEL_17;
      }
      if ( NtfsStatusDebugFlags )
      {
        v20 = 671045LL;
        goto LABEL_95;
      }
      return 3221225506LL;
    }
LABEL_79:
    *v15 |= 0x2000u;
  }
LABEL_17:
  if ( (a7 & 8) == 0 )
  {
LABEL_18:
    if ( (!a4 || (*(_DWORD *)(a4 + 48) & 0x10000000) != 0) && ((*a6 - 160) & 0xFFFFFFEF) == 0 && (!(*a5)->Length || v10) )
      *a5 = &NtfsFileNameIndex;
    *a9 = v13;
    return 0LL;
  }
  if ( (_BYTE)v13 && (*(_DWORD *)(a2 + 16) & 0x40) == 0 )
  {
    LOBYTE(v13) = 1;
    *a6 = 160;
    goto LABEL_18;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 671061LL);
  return 3221225523LL;
}
