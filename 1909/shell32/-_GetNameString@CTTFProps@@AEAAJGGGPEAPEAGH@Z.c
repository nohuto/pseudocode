/*
 * XREFs of ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1800EB7F4
 * Callers:
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1800EB754 (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 * Callees:
 *     SHAlloc @ 0x18004EAF0 (SHAlloc.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800EB6FC (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800EB91C (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     _ByteSwapWORDArray @ 0x1800EBE64 (_ByteSwapWORDArray.c)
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
  __int16 v11; // dx
  __int16 v12; // r8
  __int16 v13; // cx
  unsigned __int16 v14; // bp
  __int16 v15; // r8
  unsigned __int16 v16; // r15
  char *v17; // rsi
  BOOL v18; // eax
  unsigned __int16 v20; // r12
  unsigned __int16 v21; // bx
  unsigned __int16 *v22; // rax
  int v23; // eax
  void *v24; // rcx
  __int16 v25; // [rsp+32h] [rbp-46h]
  unsigned __int16 v26; // [rsp+34h] [rbp-44h] BYREF
  unsigned __int16 v27; // [rsp+38h] [rbp-40h] BYREF
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v28; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  NameTable = CTTFProps::_GetNameTable(this, &v28, &v26, &v27);
  if ( NameTable < 0 )
    return (unsigned int)NameTable;
  v11 = ((unsigned __int8)a2 << 8) | HIBYTE(a2);
  v12 = HIBYTE(a3);
  v13 = (unsigned __int8)a3;
  v14 = 0;
  v15 = (v13 << 8) | v12;
  v16 = ((unsigned __int8)a4 << 8) | HIBYTE(a4);
  v25 = v15;
  v17 = (char *)v28 + 6;
  while ( v14 < v26 && !*a5 )
  {
    v18 = *((_WORD *)v17 + 3) == v16;
    if ( !a6 )
    {
      if ( *((_WORD *)v17 + 3) == v16 && *(_WORD *)v17 == v11 && *((_WORD *)v17 + 2) == v15 )
      {
LABEL_16:
        v20 = ((unsigned __int8)v17[8] << 7) | ((unsigned __int8)HIBYTE(*((_WORD *)v17 + 4)) >> 1);
        v21 = ((unsigned __int8)v17[10] << 8) | HIBYTE(*((_WORD *)v17 + 5));
        v22 = (unsigned __int16 *)SHAlloc(2LL * ((unsigned int)v20 + 1));
        *a5 = v22;
        if ( v22 )
        {
          v23 = CTTFProps::_TTFGetTableData(
                  this,
                  *((_DWORD *)this + 15),
                  v27 + (unsigned int)v21,
                  2 * (unsigned int)v20,
                  v22);
          v24 = *a5;
          NameTable = v23;
          if ( v23 < 0 )
          {
            CoTaskMemFree(v24);
            *a5 = 0LL;
          }
          else
          {
            ByteSwapWORDArray(v24, v20);
            (*a5)[v20] = 0;
          }
        }
        else
        {
          NameTable = -2147024882;
        }
        v11 = ((unsigned __int8)a2 << 8) | HIBYTE(a2);
        v15 = v25;
        goto LABEL_9;
      }
      v18 = 0;
    }
    if ( v18 )
      goto LABEL_16;
LABEL_9:
    v17 += 12;
    ++v14;
    if ( NameTable < 0 )
      break;
  }
  if ( NameTable >= 0 && !*a5 )
    return 1;
  return (unsigned int)NameTable;
}
