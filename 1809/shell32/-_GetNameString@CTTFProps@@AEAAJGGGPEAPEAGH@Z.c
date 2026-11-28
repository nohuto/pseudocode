/*
 * XREFs of ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1800F2A20
 * Callers:
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1800F2980 (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 * Callees:
 *     SHAlloc @ 0x1800C7CB0 (SHAlloc.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800F2918 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800F2B38 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     _ByteSwapWORDArray @ 0x1800F30C0 (_ByteSwapWORDArray.c)
 */

__int64 __fastcall CTTFProps::_GetNameString(
        CTTFProps *this,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 **a5,
        int a6)
{
  signed int NameTable; // ebx
  __int16 v10; // r13
  __int16 v11; // cx
  unsigned __int16 v12; // bp
  unsigned __int16 v13; // r14
  char *v14; // rsi
  BOOL v15; // eax
  unsigned __int16 v17; // r15
  unsigned __int16 *v18; // rax
  int v19; // eax
  void *v20; // rcx
  __int16 v21; // [rsp+30h] [rbp-48h]
  unsigned __int16 v22; // [rsp+34h] [rbp-44h] BYREF
  unsigned __int16 v23; // [rsp+38h] [rbp-40h]
  unsigned __int16 v24; // [rsp+3Ch] [rbp-3Ch] BYREF
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v25; // [rsp+40h] [rbp-38h] BYREF
  CTTFProps *v26; // [rsp+48h] [rbp-30h]

  v26 = this;
  *a5 = 0LL;
  NameTable = CTTFProps::_GetNameTable(this, &v25, &v22, &v24);
  if ( NameTable < 0 )
    return (unsigned int)NameTable;
  v10 = HIBYTE(a2) | ((unsigned __int8)a2 << 8);
  v11 = HIBYTE(a3) | ((unsigned __int8)a3 << 8);
  v12 = 0;
  v13 = HIBYTE(a4) | ((unsigned __int8)a4 << 8);
  v21 = v11;
  v14 = (char *)v25 + 6;
  while ( v12 < v22 && !*a5 )
  {
    v15 = *((_WORD *)v14 + 3) == v13;
    if ( !a6 )
    {
      if ( *((_WORD *)v14 + 3) == v13 && *(_WORD *)v14 == v10 && *((_WORD *)v14 + 2) == v11 )
      {
LABEL_16:
        v17 = ((unsigned __int8)v14[8] << 7) | ((unsigned __int8)HIBYTE(*((_WORD *)v14 + 4)) >> 1);
        v23 = *((_WORD *)v14 + 5);
        v18 = (unsigned __int16 *)SHAlloc(2LL * ((unsigned int)v17 + 1));
        *a5 = v18;
        NameTable = v18 == 0LL ? 0x8007000E : 0;
        if ( v18 )
        {
          v19 = CTTFProps::_TTFGetTableData(
                  v26,
                  *((_DWORD *)v26 + 15),
                  v24 + (HIBYTE(v23) | (unsigned int)(unsigned __int16)((unsigned __int8)v23 << 8)),
                  2 * (unsigned int)v17,
                  v18);
          v20 = *a5;
          NameTable = v19;
          if ( v19 < 0 )
          {
            CoTaskMemFree(v20);
            *a5 = 0LL;
          }
          else
          {
            ByteSwapWORDArray(v20, v17);
            (*a5)[v17] = 0;
          }
        }
        v11 = v21;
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
