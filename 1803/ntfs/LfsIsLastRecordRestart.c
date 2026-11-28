/*
 * XREFs of LfsIsLastRecordRestart @ 0x1C0163510
 * Callers:
 *     LfsFindLastLsn @ 0x1C01618B4 (LfsFindLastLsn.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C0155280 (LfsPinOrMapData.c)
 */

bool __fastcall LfsIsLastRecordRestart(__int64 a1, char *a2, __int64 a3)
{
  bool v4; // bl
  __int64 v5; // r9
  ULONG v6; // r11d
  unsigned int v7; // edi
  LARGE_INTEGER v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-58h]
  char v11; // [rsp+80h] [rbp+8h] BYREF
  char *v12; // [rsp+88h] [rbp+10h] BYREF
  int v13; // [rsp+90h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+20h] BYREF

  v12 = a2;
  v4 = 0;
  v5 = *((_QWORD *)a2 + 4) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v6 = *(_DWORD *)(a1 + 40);
  v7 = v5 & (v6 - 1);
  v8.QuadPart = v5 & -v6;
  if ( v8.QuadPart == a3 )
    return *(_DWORD *)&a2[v7 + 32] == 2;
  Bcb = 0LL;
  LOBYTE(v10) = 1;
  if ( (int)LfsPinOrMapData(a1, v8, v6, 0, v10, 1, &v11, (PVOID *)&v12, &Bcb, &v13) >= 0 && !v11 )
    v4 = *(_DWORD *)&v12[v7 + 32] == 2;
  if ( Bcb )
    CcUnpinData(Bcb);
  return v4;
}
