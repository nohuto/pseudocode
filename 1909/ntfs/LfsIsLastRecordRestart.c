/*
 * XREFs of LfsIsLastRecordRestart @ 0x1C0189FF0
 * Callers:
 *     LfsFindLastLsn @ 0x1C01882DC (LfsFindLastLsn.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C011A364 (LfsPinOrMapData.c)
 */

bool __fastcall LfsIsLastRecordRestart(__int64 a1, char *a2, __int64 a3)
{
  bool v5; // bl
  unsigned __int64 v6; // rdx
  ULONG v7; // ecx
  unsigned int v8; // edi
  LARGE_INTEGER v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-58h]
  char v12; // [rsp+80h] [rbp+8h] BYREF
  char *v13; // [rsp+88h] [rbp+10h] BYREF
  int v14; // [rsp+90h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+20h] BYREF

  v13 = a2;
  v5 = 0;
  v6 = *((_QWORD *)a2 + 4) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v7 = *(_DWORD *)(a1 + 40);
  v8 = v6 & (v7 - 1);
  v9.QuadPart = -v7 & v6;
  if ( v9.QuadPart == a3 )
    return *(_DWORD *)&a2[v8 + 32] == 2;
  Bcb = 0LL;
  LOBYTE(v11) = 1;
  if ( (int)LfsPinOrMapData(a1, v9, v7, 0, v11, 1, &v12, (PVOID *)&v13, &Bcb, &v14) >= 0 && !v12 )
    v5 = *(_DWORD *)&v13[v8 + 32] == 2;
  if ( Bcb )
    CcUnpinData(Bcb);
  return v5;
}
