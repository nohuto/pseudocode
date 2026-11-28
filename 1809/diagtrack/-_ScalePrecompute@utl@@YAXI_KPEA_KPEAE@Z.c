/*
 * XREFs of ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x1801F3140
 * Callers:
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x1801BA2D0 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x1801F1E20 (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall utl::_ScalePrecompute(utl *this, unsigned __int64 a2, unsigned __int64 *a3, unsigned __int64 *a4)
{
  unsigned __int64 v6; // rax
  unsigned int v7; // r10d
  int v8; // r10d
  bool v9; // zf
  int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // r9d
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r8
  int v18; // ecx
  unsigned int v19; // r9d
  unsigned __int64 v20; // rax
  char v21; // r9
  unsigned __int64 v22; // [rsp+10h] [rbp+10h]
  unsigned __int64 v23; // [rsp+10h] [rbp+10h]
  unsigned __int64 v24; // [rsp+18h] [rbp+18h]

  if ( a2 == 10000000 )
  {
    v6 = 1LL;
    LOBYTE(v7) = 0;
    goto LABEL_16;
  }
  v8 = 64;
  v9 = !_BitScanReverse((unsigned int *)&v10, HIDWORD(a2));
  if ( !v9 )
  {
    v8 = v10 + 65;
    a2 >>= (unsigned __int8)v10 + 1;
  }
  LODWORD(v22) = 0;
  LODWORD(v24) = 0;
  _BitScanReverse(&v11, 0x989680u);
  v12 = a2;
  v7 = 31 - v11 + v8;
  HIDWORD(v22) = 10000000 << (31 - v11);
  v13 = v22 / (unsigned int)a2;
  HIDWORD(v24) = v22 % (unsigned int)a2;
  v14 = v24 / (unsigned int)a2;
  v15 = v24 % (unsigned int)a2;
  LODWORD(v23) = v14;
  v16 = HIDWORD(v14) + v13;
  HIDWORD(v23) = v16;
  v17 = HIDWORD(v16);
  v9 = !_BitScanReverse((unsigned int *)&v18, v17);
  if ( v9 )
  {
    if ( (unsigned int)v15 >= v12 >> 1 )
      goto LABEL_10;
    v21 = 0;
  }
  else
  {
    v7 -= v18 + 1;
    v19 = (unsigned int)v23 >> v18;
    v20 = v23 >> ((unsigned __int8)v18 + 1);
    LODWORD(v23) = v20;
    HIDWORD(v23) = HIDWORD(v20) | ((_DWORD)v17 << (32 - (v18 + 1)));
    v21 = v19 & 1;
  }
  if ( !v21 )
  {
LABEL_12:
    v6 = v23;
    goto LABEL_15;
  }
LABEL_10:
  v9 = v23 == -1LL;
  v6 = v23 + 1;
  LODWORD(v23) = v23 + 1;
  if ( v9 )
  {
    HIDWORD(v23) = 0x80000000;
    --v7;
    goto LABEL_12;
  }
LABEL_15:
  while ( v7 > 1 && (v23 & 1) == 0 )
  {
    --v7;
    v6 >>= 1;
    LOBYTE(v23) = v6;
  }
LABEL_16:
  *a3 = v6;
  *(_BYTE *)a4 = v7;
}
