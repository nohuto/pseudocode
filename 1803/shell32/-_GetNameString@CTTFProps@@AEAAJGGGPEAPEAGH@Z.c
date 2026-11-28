/*
 * XREFs of ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1800C2AB4
 * Callers:
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1800C2A20 (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 * Callees:
 *     SHAlloc @ 0x18009F120 (SHAlloc.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800C2BD8 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800C2C94 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     _ByteSwapWORDArray @ 0x1800C380C (_ByteSwapWORDArray.c)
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
  __int16 v10; // dx
  __int16 v11; // r8
  __int16 v12; // cx
  unsigned __int16 v13; // bp
  __int16 v14; // r8
  unsigned __int16 v15; // r12
  char *v16; // rsi
  BOOL v17; // eax
  __int16 v19; // r13
  unsigned __int16 v20; // r14
  unsigned __int16 *v21; // rax
  int v22; // eax
  void *v23; // rcx
  __int16 v24; // [rsp+30h] [rbp-48h]
  __int16 v25; // [rsp+32h] [rbp-46h]
  unsigned __int16 v26; // [rsp+34h] [rbp-44h] BYREF
  unsigned __int16 v27; // [rsp+38h] [rbp-40h] BYREF
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v28; // [rsp+40h] [rbp-38h] BYREF
  CTTFProps *v29; // [rsp+48h] [rbp-30h]

  v29 = this;
  *a5 = 0LL;
  NameTable = CTTFProps::_GetNameTable(this, &v28, &v26, &v27);
  if ( NameTable < 0 )
    return (unsigned int)NameTable;
  v10 = ((unsigned __int8)a2 << 8) | HIBYTE(a2);
  v11 = HIBYTE(a3);
  v12 = (unsigned __int8)a3;
  v13 = 0;
  v14 = (v12 << 8) | v11;
  v15 = ((unsigned __int8)a4 << 8) | HIBYTE(a4);
  v25 = v14;
  v16 = (char *)v28 + 6;
  v24 = v10;
  while ( v13 < v26 && !*a5 )
  {
    v17 = *((_WORD *)v16 + 3) == v15;
    if ( !a6 )
    {
      if ( *((_WORD *)v16 + 3) == v15 && *(_WORD *)v16 == v10 && *((_WORD *)v16 + 2) == v14 )
      {
LABEL_16:
        v19 = *((_WORD *)v16 + 5);
        v20 = ((unsigned __int8)v16[8] << 7) | ((unsigned __int8)HIBYTE(*((_WORD *)v16 + 4)) >> 1);
        v21 = (unsigned __int16 *)SHAlloc(2LL * ((unsigned int)v20 + 1));
        *a5 = v21;
        NameTable = v21 == 0LL ? 0x8007000E : 0;
        if ( v21 )
        {
          v22 = CTTFProps::_TTFGetTableData(
                  v29,
                  *((_DWORD *)v29 + 15),
                  v27 + (HIBYTE(v19) | (unsigned __int16)((unsigned __int8)v19 << 8)),
                  2 * v20,
                  v21);
          v23 = *a5;
          NameTable = v22;
          if ( v22 < 0 )
          {
            CoTaskMemFree(v23);
            *a5 = 0LL;
          }
          else
          {
            ByteSwapWORDArray(v23, v20);
            (*a5)[v20] = 0;
          }
        }
        v10 = v24;
        v14 = v25;
        goto LABEL_9;
      }
      v17 = 0;
    }
    if ( v17 )
      goto LABEL_16;
LABEL_9:
    v16 += 12;
    ++v13;
    if ( NameTable < 0 )
      break;
  }
  if ( NameTable >= 0 && !*a5 )
    return 1;
  return (unsigned int)NameTable;
}
