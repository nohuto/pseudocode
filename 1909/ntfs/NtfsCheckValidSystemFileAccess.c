/*
 * XREFs of NtfsCheckValidSystemFileAccess @ 0x1C00AD008
 * Callers:
 *     NtfsOpenFile @ 0x1C00CBFE0 (NtfsOpenFile.c)
 *     NtfsOpenFcbById @ 0x1C0120A6C (NtfsOpenFcbById.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124090 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsCheckValidSystemFileAccess(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  char v4; // si
  __int64 v6; // r15
  char v10; // di
  PIRP TopLevelIrp; // rax
  bool v12; // cl
  unsigned int v13; // eax
  int v14; // edx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // ecx
  unsigned int v19; // eax
  int v20; // edx
  bool result; // al

  v4 = *(_BYTE *)(a2 + 19);
  v6 = *(_QWORD *)(a1 + 96);
  v10 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  v12 = !TopLevelIrp
     || !*((_BYTE *)TopLevelIrp + 1)
     || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) == 0;
  if ( (v4 & 0xFB) == 0 )
    return 0;
  if ( v4 == 5 )
    return 0;
  v13 = *(_DWORD *)(a1 + 8);
  if ( v13 <= 0xF )
  {
    v14 = 61892;
    if ( _bittest(&v14, v13) )
      return 0;
  }
  v15 = *(_QWORD *)(a1 + 312);
  if ( v15
    && _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 132), 4, 4)
    && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
  {
    goto LABEL_23;
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x8000) != 0 )
    goto LABEL_23;
  v16 = *(_QWORD *)(v6 + 168);
  if ( v16 )
  {
    if ( a1 == *(_QWORD *)(v16 + 168) )
      goto LABEL_23;
  }
  v17 = *(_QWORD *)(v6 + 200);
  if ( v17 && a1 == *(_QWORD *)(v17 + 168) )
  {
    v10 = v12;
    v18 = v12 - 1048706;
    goto LABEL_24;
  }
  v19 = *(_DWORD *)(a1 + 8);
  if ( v19 >= 0x10 )
  {
    v18 = 0;
    goto LABEL_24;
  }
  if ( v19 != 11 )
  {
LABEL_23:
    v10 = 1;
    v18 = -1048705;
  }
  else
  {
    v18 = (a3 != 0) - 1966210;
  }
LABEL_24:
  v20 = v18 & *(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL);
  result = v20 == 0;
  if ( v10 )
  {
    if ( !v20 )
      *a4 |= 0x2000u;
  }
  return result;
}
