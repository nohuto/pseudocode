/*
 * XREFs of NtfsCheckValidAttributeAccess @ 0x1C00F3EE0
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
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
  int v9; // esi
  char v10; // r15
  int v14; // r8d
  int v15; // ecx
  _DWORD *v16; // rdx
  unsigned int v17; // ecx
  unsigned __int64 v18; // rax
  __int64 v19; // r9

  v9 = *(unsigned __int8 *)(a2 + 19);
  v10 = 0;
  if ( a7 < 0 )
  {
    if ( ((*a6 - 160) & 0xFFFFFFEF) == 0 && (*a5)->Length )
    {
      if ( FsRtlAreNamesEqual(*a5, &NtfsFileNameIndex, 1u, *(PCWCH *)(a3 + 768)) )
      {
        v10 = 1;
      }
      else if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x20000000) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 670279LL);
        return 3221225485LL;
      }
    }
    if ( ((*a6 - 128) & 0xFFFFFFDF) != 0 && (v9 & 0xFFFFFFFA) == 0 && v9 != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 670296LL);
      return 3221225506LL;
    }
  }
  v14 = *(_DWORD *)(a2 + 16) & 1;
  if ( (*(_DWORD *)(a2 + 16) & 0x41) != 0 || (*a5)->Length )
  {
    v15 = *a6;
    if ( *a6 == 160 )
      LOBYTE(v14) = 1;
  }
  else
  {
    v15 = *a6;
    if ( *a6 )
    {
      if ( v15 == 160 )
        LOBYTE(v14) = 1;
    }
    else if ( a4 )
    {
      LOBYTE(v14) = (*(_DWORD *)(a4 + 48) & 0x10000000) != 0;
    }
    else
    {
      LOBYTE(v14) = 0;
    }
  }
  if ( v15 )
  {
    if ( ((v15 - 160) & 0xFFFFFFEF) == 0 )
    {
LABEL_34:
      if ( !(*a5)->Length )
        v10 = 1;
    }
  }
  else
  {
    if ( (_BYTE)v14 && !(*a5)->Length )
    {
      *a6 = 160;
      v15 = 160;
      goto LABEL_34;
    }
    *a6 = 128;
    v15 = 128;
  }
  if ( (_BYTE)v14 )
  {
    if ( v15 != 160 || !v10 && (!a4 || (*(_DWORD *)(a4 + 48) & 0x20000000) == 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225731LL, 670410LL);
      return 3221225731LL;
    }
    if ( a4 && (*(_DWORD *)(a4 + 48) & 0x30000000) == 0 )
    {
      if ( *(_BYTE *)(a2 + 19) == 2 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, 670424LL);
        return 3221225525LL;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225731LL, 670428LL);
        return 3221225731LL;
      }
      return 3221225731LL;
    }
    v16 = a8;
    *a8 |= 2u;
  }
  else
  {
    v16 = a8;
    if ( v15 == 128 )
    {
      if ( !(*a5)->Length )
        *a8 |= 2u;
    }
    else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL) & 0xFFEFFF7F) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 670462LL);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
    if ( a4 && (*(_DWORD *)(a4 + 48) & 0x10000000) != 0 && (*a8 & 2) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225658LL, 670470LL);
      return 3221225658LL;
    }
  }
  v17 = *a6;
  if ( *a6 == 32
    || (v18 = v17 - 176, (unsigned int)v18 <= 0x30) && (v19 = 0x1000000010001LL, _bittest64(&v19, v18))
    || v17 == 256 )
  {
    *v16 |= 0x2000u;
  }
  else if ( v17 != 128 )
  {
    if ( v17 == 160 )
    {
      if ( !(_BYTE)v14 )
      {
LABEL_74:
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 670511LL);
          return 3221225506LL;
        }
        return 3221225506LL;
      }
    }
    else if ( v17 < 0x1000 )
    {
      goto LABEL_74;
    }
  }
  if ( (a7 & 8) == 0 )
    goto LABEL_81;
  if ( (_BYTE)v14 && (*(_DWORD *)(a2 + 16) & 0x40) == 0 )
  {
    LOBYTE(v14) = 1;
    *a6 = 160;
LABEL_81:
    if ( (!a4 || (*(_DWORD *)(a4 + 48) & 0x10000000) != 0) && ((*a6 - 160) & 0xFFFFFFEF) == 0 && (!(*a5)->Length || v10) )
      *a5 = &NtfsFileNameIndex;
    *a9 = v14;
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 670527LL);
  return 3221225523LL;
}
