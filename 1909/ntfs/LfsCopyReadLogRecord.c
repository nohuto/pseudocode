/*
 * XREFs of LfsCopyReadLogRecord @ 0x1C018ABB0
 * Callers:
 *     LfsFindLogRecord @ 0x1C011A4E8 (LfsFindLogRecord.c)
 *     LfsReadRestartArea @ 0x1C017A890 (LfsReadRestartArea.c)
 * Callees:
 *     memmove @ 0x1C002F840 (memmove.c)
 *     LfsPinOrMapData @ 0x1C011A364 (LfsPinOrMapData.c)
 *     LfsNextLogPageOffset @ 0x1C0189FBC (LfsNextLogPageOffset.c)
 */

void __fastcall LfsCopyReadLogRecord(__int64 a1, __int64 a2, char *a3, _DWORD *a4)
{
  PVOID v8; // r9
  unsigned int v9; // r14d
  unsigned int v10; // r15d
  ULONG v11; // r8d
  size_t v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-88h]
  PVOID Bcb; // [rsp+58h] [rbp-50h] BYREF
  _QWORD *v16; // [rsp+60h] [rbp-48h] BYREF
  char v17; // [rsp+B0h] [rbp+8h] BYREF
  LARGE_INTEGER v18; // [rsp+B8h] [rbp+10h] BYREF
  char *v19; // [rsp+C0h] [rbp+18h]

  v8 = 0LL;
  Bcb = 0LL;
  v18.QuadPart = *(_QWORD *)a2 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v18.LowPart &= *(_DWORD *)(a1 + 48);
  v9 = *(unsigned __int16 *)(a1 + 96) + (*(_DWORD *)(a1 + 44) & (8 * *(_DWORD *)a2));
  v10 = *(_DWORD *)(a2 + 24);
  while ( 1 )
  {
    v11 = *(_DWORD *)(a1 + 40);
    v12 = v11 - v9;
    if ( v10 <= (unsigned int)v12 )
      v12 = v10;
    v10 -= v12;
    if ( v8 )
    {
      CcUnpinData(v8);
      Bcb = 0LL;
      v11 = *(_DWORD *)(a1 + 40);
    }
    LOBYTE(v14) = 0;
    LfsPinOrMapData(a1, v18, v11, 0, v14, 1, &v17, (PVOID *)&v16, &Bcb, a4);
    if ( v16[1] < *(_QWORD *)a2 )
    {
      *a4 = 22;
      ExRaiseStatus(-1073741774);
    }
    memmove(a3, (char *)v16 + v9, v12);
    if ( !v10 )
      break;
    if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
    {
      v13 = v16[1];
      if ( v13 == v16[4] || *(_QWORD *)a2 > v13 )
      {
        *a4 = 23;
        ExRaiseStatus(-1073741774);
      }
    }
    else if ( (v16[2] & 1) != 0 )
    {
      *a4 = 23;
      ExRaiseStatus(-1073741774);
    }
    LfsNextLogPageOffset(a1, v18.QuadPart, (signed __int64 *)&v18, &v17);
    v9 = *(_DWORD *)(a1 + 80);
    a3 += v12;
    v19 = a3;
    v8 = Bcb;
  }
  if ( (v16[2] & 1) == 0 || (*(_DWORD *)(a1 + 428) & 8) != 0 && *(_QWORD *)a2 > v16[4] )
  {
    *a4 = 23;
    ExRaiseStatus(-1073741774);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
