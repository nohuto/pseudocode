/*
 * XREFs of ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1800EA614
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x1800E9F60 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     SHAlloc @ 0x1800A9F00 (SHAlloc.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800EA14C (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800EA36C (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1800EA884 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     _ByteSwapWORDArray @ 0x1800EA8B4 (_ByteSwapWORDArray.c)
 */

__int64 __fastcall CTTFProps::_CacheNameStrings(CTTFProps *this, __int64 a2, unsigned __int16 a3)
{
  int NameTable; // ebx
  char *v6; // rsi
  void *v7; // r11
  unsigned __int16 v8; // dx
  int v9; // r12d
  __int16 v10; // r13
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int IsValidAddress; // eax
  char *v19; // r10
  unsigned __int16 v20; // cx
  __int64 v22; // rax
  void **v23; // rdi
  unsigned __int16 v24; // bp
  unsigned __int16 v25; // bx
  void *v26; // rax
  int v27; // eax
  void *v28; // rcx
  __int16 v29; // r11
  unsigned __int16 v30; // [rsp+30h] [rbp-48h]
  unsigned __int16 v31; // [rsp+34h] [rbp-44h] BYREF
  unsigned __int16 v32; // [rsp+38h] [rbp-40h] BYREF
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v33; // [rsp+40h] [rbp-38h] BYREF

  NameTable = CTTFProps::_GetNameTable(this, &v33, &v31, &v32);
  if ( NameTable < 0 )
    return (unsigned int)NameTable;
  v6 = (char *)v33 + 6;
  if ( !(unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v33 + 6, 0xCu) )
    return (unsigned int)NameTable;
  v8 = (unsigned __int16)v7;
  v9 = (int)v7;
  v10 = ((unsigned __int8)a3 << 8) | HIBYTE(a3);
  v30 = (unsigned __int16)v7;
  while ( v8 < v31 )
  {
    if ( *(_WORD *)v6 == 768 && *((_WORD *)v6 + 2) == v10 )
    {
      v11 = (unsigned __int8)HIBYTE(*((_WORD *)v6 + 3)) | (unsigned __int16)((unsigned __int8)*((_WORD *)v6 + 3) << 8);
      if ( !v11 )
      {
        v22 = 88LL;
        goto LABEL_24;
      }
      v12 = v11 - 4;
      if ( !v12 )
      {
        v22 = 80LL;
LABEL_24:
        v23 = (void **)((char *)this + v22);
        if ( (CTTFProps *)((char *)this + v22) && *v23 == v7 )
        {
          v24 = ((unsigned __int8)v6[8] << 7) | ((unsigned __int8)HIBYTE(*((_WORD *)v6 + 4)) >> 1);
          v25 = ((unsigned __int8)v6[10] << 8) | HIBYTE(*((_WORD *)v6 + 5));
          v26 = SHAlloc(2LL * ((unsigned int)v24 + 1));
          *v23 = v26;
          if ( v26 )
          {
            v27 = CTTFProps::_TTFGetTableData(
                    this,
                    *((_DWORD *)this + 15),
                    v32 + (unsigned int)v25,
                    2 * (unsigned int)v24,
                    v26);
            v28 = *v23;
            NameTable = v27;
            if ( v27 < 0 )
            {
              CoTaskMemFree(v28);
              *v23 = 0LL;
            }
            else
            {
              ByteSwapWORDArray(v28, v24);
              ++v9;
              *((_WORD *)*v23 + v24) = v29;
            }
          }
          else
          {
            NameTable = -2147024882;
          }
        }
        goto LABEL_15;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        v22 = 136LL;
        goto LABEL_24;
      }
      v14 = v13 - 2;
      if ( !v14 )
      {
        v22 = 144LL;
        goto LABEL_24;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        v22 = 104LL;
        goto LABEL_24;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        v22 = 96LL;
        goto LABEL_24;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        v22 = 112LL;
        goto LABEL_24;
      }
      if ( v17 == 3 )
      {
        v22 = 120LL;
        goto LABEL_24;
      }
    }
LABEL_15:
    IsValidAddress = CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v6 + 12, 0xCu);
    if ( !IsValidAddress )
    {
      NameTable = -2147467259;
      v19 = v6;
    }
    v6 = v19;
    v20 = v30 + 1;
    if ( !IsValidAddress )
      v20 = v30;
    v30 = v20;
    v8 = v20;
    if ( NameTable < 0 )
      break;
  }
  if ( NameTable >= 0 )
  {
    NameTable = (int)v7;
    LOBYTE(NameTable) = v9 <= 0;
  }
  return (unsigned int)NameTable;
}
