/*
 * XREFs of NtfsCheckValidFileAccess @ 0x1C012F35C
 * Callers:
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C0130804 (NtfsOpenFcbById.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsCheckValidFileAccess(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  char v4; // al
  char v5; // r10
  __int64 v6; // r11
  unsigned int v8; // eax
  int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned int v12; // eax
  int v13; // ecx
  int v14; // edx
  bool result; // al
  __int64 v16; // rax

  v4 = *(_BYTE *)(a2 + 19);
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 96);
  if ( (v4 & 0xFA) == 0 && v4 != 1 )
    return 0;
  v8 = *(_DWORD *)(a1 + 8);
  if ( v8 <= 0xF )
  {
    v9 = 61892;
    if ( _bittest(&v9, v8) )
      return 0;
  }
  v10 = *(_QWORD *)(a1 + 312);
  if ( v10
    && _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 132), 4, 4)
    && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
  {
    goto LABEL_20;
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x8000) != 0 )
    goto LABEL_20;
  v11 = *(_QWORD *)(v6 + 5616);
  if ( v11 )
  {
    if ( a1 == *(_QWORD *)(v11 + 168) )
      goto LABEL_20;
  }
  v12 = *(_DWORD *)(a1 + 8);
  if ( v12 >= 0x10 )
  {
    v13 = 0;
    goto LABEL_12;
  }
  if ( v12 == 11 )
  {
    v13 = (a3 != 0) - 1966210;
    goto LABEL_12;
  }
  v16 = *(_QWORD *)(v6 + 192);
  if ( !v16 || *(_QWORD *)(v16 + 168) != a1 )
  {
LABEL_20:
    v5 = 1;
    v13 = -1048705;
  }
  else
  {
    v13 = -1048578;
  }
LABEL_12:
  v14 = v13 & *(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL);
  result = v14 == 0;
  if ( v5 )
  {
    if ( !v14 )
      *a4 |= 0x2000u;
  }
  return result;
}
