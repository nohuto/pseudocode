/*
 * XREFs of LfsCopyReadLogRecord @ 0x1C017EEB0
 * Callers:
 *     LfsReadRestartArea @ 0x1C01732AC (LfsReadRestartArea.c)
 *     LfsFindLogRecord @ 0x1C024C954 (LfsFindLogRecord.c)
 * Callees:
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     LfsPinOrMapData @ 0x1C015F734 (LfsPinOrMapData.c)
 *     LfsNextLogPageOffset @ 0x1C0181070 (LfsNextLogPageOffset.c)
 */

void __fastcall LfsCopyReadLogRecord(__int64 a1, __int64 *a2, char *a3, _DWORD *a4)
{
  PVOID v8; // r9
  __int64 v9; // r11
  unsigned int v10; // r15d
  unsigned int v11; // r14d
  ULONG v12; // r8d
  size_t v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-88h]
  _QWORD *v16; // [rsp+58h] [rbp-50h] BYREF
  LARGE_INTEGER v17[9]; // [rsp+60h] [rbp-48h] BYREF
  char v18; // [rsp+B0h] [rbp+8h] BYREF
  PVOID Bcb; // [rsp+B8h] [rbp+10h] BYREF
  char *v20; // [rsp+C0h] [rbp+18h]

  v8 = 0LL;
  Bcb = 0LL;
  v9 = *a2;
  v17[0].QuadPart = (unsigned __int64)(*a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v17[0].LowPart &= *(_DWORD *)(a1 + 48);
  v10 = *(unsigned __int16 *)(a1 + 96) + (*(_DWORD *)(a1 + 44) & (8 * v9));
  v11 = *((_DWORD *)a2 + 6);
  while ( 1 )
  {
    v12 = *(_DWORD *)(a1 + 40);
    v13 = v12 - v10;
    if ( v11 <= (unsigned int)v13 )
      v13 = v11;
    v11 -= v13;
    if ( v8 )
    {
      CcUnpinData(v8);
      Bcb = 0LL;
      v12 = *(_DWORD *)(a1 + 40);
    }
    LOBYTE(v15) = 0;
    LfsPinOrMapData(a1, v17[0], v12, 0, v15, 1, &v18, (PVOID *)&v16, &Bcb, a4);
    if ( v16[1] < *a2 )
    {
      *a4 = 22;
      ExRaiseStatus(-1073741774);
    }
    memmove(a3, (char *)v16 + v10, v13);
    if ( !v11 )
      break;
    if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
    {
      v14 = v16[1];
      if ( v14 == v16[4] || *a2 > v14 )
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
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
      a1,
      (LARGE_INTEGER)v17[0].QuadPart,
      v17,
      &v18);
    v10 = *(_DWORD *)(a1 + 80);
    a3 += v13;
    v20 = a3;
    v8 = Bcb;
  }
  if ( (v16[2] & 1) == 0 || (*(_DWORD *)(a1 + 428) & 8) != 0 && *a2 > v16[4] )
  {
    *a4 = 23;
    ExRaiseStatus(-1073741774);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
