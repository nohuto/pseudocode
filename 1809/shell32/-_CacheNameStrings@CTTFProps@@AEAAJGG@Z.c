/*
 * XREFs of ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1800F2DF8
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x1800F2720 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     SHAlloc @ 0x1800C7CB0 (SHAlloc.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800F2918 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800F2B38 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1800F3074 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     _ByteSwapWORDArray @ 0x1800F30C0 (_ByteSwapWORDArray.c)
 */

__int64 __fastcall CTTFProps::_CacheNameStrings(CTTFProps *this, __int64 a2, unsigned __int16 a3)
{
  signed int NameTable; // edi
  char *v6; // rsi
  unsigned __int16 v7; // dx
  int v8; // r13d
  __int16 v9; // bp
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  char *v17; // rbx
  int IsValidAddress; // eax
  __int16 v19; // r8
  unsigned __int16 v20; // cx
  __int64 v22; // rax
  void **v23; // rbx
  unsigned __int16 v24; // r15
  void *v25; // rax
  int v26; // eax
  void *v27; // rcx
  unsigned __int16 v28; // [rsp+30h] [rbp-48h]
  unsigned __int16 v29; // [rsp+34h] [rbp-44h] BYREF
  unsigned __int16 v30; // [rsp+38h] [rbp-40h]
  unsigned __int16 v31; // [rsp+3Ch] [rbp-3Ch] BYREF
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v32; // [rsp+40h] [rbp-38h] BYREF

  NameTable = CTTFProps::_GetNameTable(this, &v32, &v29, &v31);
  if ( NameTable < 0 )
    return (unsigned int)NameTable;
  v6 = (char *)v32 + 6;
  if ( !(unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v32 + 6, 0xCu) )
    return (unsigned int)NameTable;
  v7 = 0;
  v8 = 0;
  v9 = HIBYTE(a3) | ((unsigned __int8)a3 << 8);
  v28 = 0;
  while ( v7 < v29 )
  {
    if ( *(_WORD *)v6 == 768 && *((_WORD *)v6 + 2) == v9 )
    {
      v10 = ((unsigned __int8)v6[6] << 8) | HIBYTE(*((unsigned __int16 *)v6 + 3));
      if ( !v10 )
      {
        v22 = 88LL;
        goto LABEL_24;
      }
      v11 = v10 - 4;
      if ( !v11 )
      {
        v22 = 80LL;
LABEL_24:
        v23 = (void **)((char *)this + v22);
        if ( (CTTFProps *)((char *)this + v22) )
        {
          if ( !*v23 )
          {
            v24 = ((unsigned __int8)v6[8] << 7) | ((unsigned __int8)HIBYTE(*((_WORD *)v6 + 4)) >> 1);
            v30 = *((_WORD *)v6 + 5);
            v25 = SHAlloc(2LL * ((unsigned int)v24 + 1));
            *v23 = v25;
            NameTable = v25 == 0LL ? 0x8007000E : 0;
            if ( v25 )
            {
              v26 = CTTFProps::_TTFGetTableData(
                      this,
                      *((_DWORD *)this + 15),
                      v31 + (HIBYTE(v30) | (unsigned int)(unsigned __int16)((unsigned __int8)v30 << 8)),
                      2 * (unsigned int)v24,
                      v25);
              v27 = *v23;
              NameTable = v26;
              if ( v26 < 0 )
              {
                CoTaskMemFree(v27);
                *v23 = 0LL;
              }
              else
              {
                ByteSwapWORDArray(v27, v24);
                ++v8;
                *((_WORD *)*v23 + v24) = 0;
              }
            }
          }
        }
        goto LABEL_15;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        v22 = 136LL;
        goto LABEL_24;
      }
      v13 = v12 - 2;
      if ( !v13 )
      {
        v22 = 144LL;
        goto LABEL_24;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        v22 = 104LL;
        goto LABEL_24;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        v22 = 96LL;
        goto LABEL_24;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        v22 = 112LL;
        goto LABEL_24;
      }
      if ( v16 == 3 )
      {
        v22 = 120LL;
        goto LABEL_24;
      }
    }
LABEL_15:
    v17 = v6 + 12;
    IsValidAddress = CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v6 + 12, 0xCu);
    if ( !IsValidAddress )
    {
      NameTable = -2147467259;
      v17 = v6;
    }
    v6 = v17;
    v20 = v28 + v19 - 11;
    if ( !IsValidAddress )
      v20 = v28;
    v28 = v20;
    v7 = v20;
    if ( NameTable < 0 )
      break;
  }
  if ( NameTable >= 0 )
    return v8 <= 0;
  return (unsigned int)NameTable;
}
