/*
 * XREFs of NtfsCheckValidAttributeAccess @ 0x1C0125870
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00D4E68 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D75F0 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124FF0 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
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
  char v9; // si
  char v10; // bp
  __int64 v13; // r8
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  _DWORD *v18; // r8
  unsigned int v19; // ecx
  unsigned __int64 v20; // rax
  __int64 v21; // r9

  v9 = *(_BYTE *)(a2 + 19);
  v10 = 0;
  if ( a7 < 0 )
  {
    if ( ((*a6 - 160) & 0xFFFFFFEF) == 0 && (*a5)->Length )
    {
      if ( FsRtlAreNamesEqual(*a5, &NtfsFileNameIndex, 1u, *(PCWCH *)(a3 + 784)) )
      {
        v10 = 1;
      }
      else if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x20000000) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 671219LL);
        return 3221225485LL;
      }
    }
    if ( ((*a6 - 128) & 0xFFFFFFDF) != 0 && ((v9 & 0xFB) == 0 || v9 == 5) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v13 = 671236LL;
LABEL_76:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v13);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
  }
  v15 = *(_DWORD *)(a2 + 16) & 1;
  if ( (*(_DWORD *)(a2 + 16) & 0x41) != 0 || (*a5)->Length )
  {
    v16 = *a6;
    if ( *a6 == 160 )
      LOBYTE(v15) = 1;
  }
  else
  {
    v16 = *a6;
    if ( *a6 )
    {
      if ( v16 == 160 )
        LOBYTE(v15) = 1;
    }
    else if ( a4 )
    {
      LOBYTE(v15) = (*(_DWORD *)(a4 + 48) & 0x10000000) != 0;
    }
    else
    {
      LOBYTE(v15) = 0;
    }
  }
  if ( v16 )
  {
    if ( ((v16 - 160) & 0xFFFFFFEF) == 0 )
    {
LABEL_33:
      if ( !(*a5)->Length )
        v10 = 1;
    }
  }
  else
  {
    if ( (_BYTE)v15 && !(*a5)->Length )
    {
      *a6 = 160;
      v16 = 160;
      goto LABEL_33;
    }
    *a6 = 128;
    v16 = 128;
  }
  if ( (_BYTE)v15 )
  {
    if ( v16 != 160 || !v10 && (!a4 || (*(_DWORD *)(a4 + 48) & 0x20000000) == 0) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 671350LL;
        goto LABEL_59;
      }
      return 3221225731LL;
    }
    if ( a4 && (*(_DWORD *)(a4 + 48) & 0x30000000) == 0 )
    {
      if ( *(_BYTE *)(a2 + 19) == 2 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, 671364LL);
        return 3221225525LL;
      }
      if ( NtfsStatusDebugFlags )
      {
        v17 = 671368LL;
LABEL_59:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225731LL, v17);
        return 3221225731LL;
      }
      return 3221225731LL;
    }
    v18 = a8;
    *a8 |= 2u;
  }
  else
  {
    v18 = a8;
    if ( v16 == 128 )
    {
      if ( !(*a5)->Length )
        *a8 |= 2u;
    }
    else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL) & 0xFFEFFF7F) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v13 = 671402LL;
        goto LABEL_76;
      }
      return 3221225506LL;
    }
    if ( a4 && (*(_DWORD *)(a4 + 48) & 0x10000000) != 0 && (*a8 & 2) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225658LL, 671410LL);
      return 3221225658LL;
    }
  }
  v19 = *a6;
  if ( *a6 == 32
    || (v20 = v19 - 176, (unsigned int)v20 <= 0x30) && (v21 = 0x1000000010001LL, _bittest64(&v21, v20))
    || v19 == 256 )
  {
    *v18 |= 0x2000u;
  }
  else if ( v19 != 128 )
  {
    if ( v19 == 160 )
    {
      if ( !(_BYTE)v15 )
      {
LABEL_74:
        if ( NtfsStatusDebugFlags )
        {
          v13 = 671451LL;
          goto LABEL_76;
        }
        return 3221225506LL;
      }
    }
    else if ( v19 < 0x1000 )
    {
      goto LABEL_74;
    }
  }
  if ( (a7 & 8) == 0 )
    goto LABEL_83;
  if ( (_BYTE)v15 && (*(_DWORD *)(a2 + 16) & 0x40) == 0 )
  {
    LOBYTE(v15) = 1;
    *a6 = 160;
LABEL_83:
    if ( (!a4 || (*(_DWORD *)(a4 + 48) & 0x10000000) != 0) && ((*a6 - 160) & 0xFFFFFFEF) == 0 && (!(*a5)->Length || v10) )
      *a5 = &NtfsFileNameIndex;
    *a9 = v15;
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 671467LL);
  return 3221225523LL;
}
