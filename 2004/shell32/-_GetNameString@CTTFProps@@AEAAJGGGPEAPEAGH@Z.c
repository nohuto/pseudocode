/*
 * XREFs of ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1800FBD1C
 * Callers:
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1800FBC7C (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 * Callees:
 *     SHAlloc @ 0x1800B6E10 (SHAlloc.c)
 *     _ByteSwapWORDArray @ 0x1800FBBF8 (_ByteSwapWORDArray.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800FBC24 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800FBE30 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 */

__int64 __fastcall CTTFProps::_GetNameString(
        CTTFProps *this,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 **a5,
        int a6)
{
  int NameTable; // ebx
  __int16 v10; // cx
  __int16 v11; // r13
  unsigned __int16 v12; // r14
  unsigned __int16 v13; // bp
  char *v14; // rsi
  BOOL v15; // eax
  unsigned __int16 v17; // r12
  unsigned __int16 v18; // bx
  unsigned __int16 *v19; // rax
  int v20; // eax
  _WORD *v21; // rcx
  __int16 v22; // [rsp+30h] [rbp-48h]
  unsigned __int16 v23; // [rsp+34h] [rbp-44h] BYREF
  unsigned __int16 v24; // [rsp+38h] [rbp-40h] BYREF
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v25; // [rsp+40h] [rbp-38h] BYREF
  CTTFProps *v26; // [rsp+48h] [rbp-30h]

  *a5 = 0LL;
  v26 = this;
  NameTable = CTTFProps::_GetNameTable(this, &v25, &v23, &v24);
  if ( NameTable < 0 )
    return (unsigned int)NameTable;
  v10 = HIBYTE(a3) | ((unsigned __int8)a3 << 8);
  v11 = HIBYTE(a2) | ((unsigned __int8)a2 << 8);
  v12 = 0;
  v13 = HIBYTE(a4) | ((unsigned __int8)a4 << 8);
  v22 = v10;
  v14 = (char *)v25 + 6;
  while ( v12 < v23 && !*a5 )
  {
    v15 = *((_WORD *)v14 + 3) == v13;
    if ( !a6 )
    {
      if ( *((_WORD *)v14 + 3) == v13 && *(_WORD *)v14 == v11 && *((_WORD *)v14 + 2) == v10 )
      {
LABEL_16:
        v17 = ((unsigned __int8)v14[8] << 7) | ((unsigned __int8)HIBYTE(*((_WORD *)v14 + 4)) >> 1);
        v18 = HIBYTE(*((_WORD *)v14 + 5)) | ((unsigned __int8)*((_WORD *)v14 + 5) << 8);
        v19 = (unsigned __int16 *)SHAlloc(2LL * ((unsigned int)v17 + 1));
        *a5 = v19;
        if ( v19 )
        {
          v20 = CTTFProps::_TTFGetTableData(
                  v26,
                  *((_DWORD *)v26 + 15),
                  v24 + (unsigned int)v18,
                  2 * (unsigned int)v17,
                  v19);
          v21 = *a5;
          NameTable = v20;
          if ( v20 < 0 )
          {
            CoTaskMemFree(v21);
            *a5 = 0LL;
          }
          else
          {
            ByteSwapWORDArray(v21, v17);
            (*a5)[v17] = 0;
          }
        }
        else
        {
          NameTable = -2147024882;
        }
        v10 = v22;
        goto LABEL_9;
      }
      v15 = 0;
    }
    if ( v15 )
      goto LABEL_16;
LABEL_9:
    v14 += 12;
    ++v12;
    if ( NameTable < 0 )
      break;
  }
  if ( NameTable >= 0 && !*a5 )
    return 1;
  return (unsigned int)NameTable;
}
