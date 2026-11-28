/*
 * XREFs of ?_ScalePrecompute@utl@@YAXIIPEA_KPEAE@Z @ 0x180197E74
 * Callers:
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x180196BCC (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall utl::_ScalePrecompute(utl *this, unsigned int a2, unsigned __int64 *a3, unsigned __int64 *a4)
{
  unsigned int v4; // eax
  char v7; // r11
  unsigned __int64 *v8; // rdi
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r8
  char v15; // cl
  char v16; // r9
  unsigned int v17; // edx
  unsigned __int64 v18; // rax
  char v19; // dl
  unsigned __int64 v20; // [rsp+20h] [rbp+18h]
  unsigned __int64 v21; // [rsp+20h] [rbp+18h]
  unsigned __int64 v22; // [rsp+28h] [rbp+20h]

  LODWORD(v20) = 0;
  LODWORD(v22) = 0;
  _BitScanReverse(&v4, 0x989680u);
  v7 = 31 - v4;
  v8 = a4;
  HIDWORD(v20) = 10000000 << (31 - v4);
  v9 = v20 / a2;
  HIDWORD(v22) = v20 % a2;
  v10 = v22 / a2;
  v11 = v22 % a2;
  LODWORD(v21) = v10;
  v12 = HIDWORD(v10) + v9;
  HIDWORD(v21) = v12;
  v13 = HIDWORD(v12);
  if ( !_BitScanReverse((unsigned int *)&a4, v13) )
  {
    v16 = 0;
    v19 = (unsigned int)v11 >= a2 >> 1;
  }
  else
  {
    v15 = (char)a4;
    v16 = (_BYTE)a4 + 1;
    v17 = (unsigned int)v21 >> v15;
    v18 = v21 >> v16;
    LODWORD(v21) = v21 >> v16;
    HIDWORD(v21) = HIDWORD(v18) | ((_DWORD)v13 << (32 - v16));
    v19 = v17 & 1;
  }
  if ( v19 )
  {
    if ( !++v21 )
    {
      v21 = 0x8000000000000000uLL;
      ++v16;
    }
  }
  *a3 = v21;
  *(_BYTE *)v8 = v7 - v16 + 64;
}
