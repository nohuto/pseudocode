/*
 * XREFs of ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1800C2D74
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x1800C35C0 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     SHAlloc @ 0x18009F120 (SHAlloc.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800C2BD8 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800C2C94 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1800C344C (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     _ByteSwapWORDArray @ 0x1800C380C (_ByteSwapWORDArray.c)
 */

__int64 __fastcall CTTFProps::_CacheNameStrings(CTTFProps *this, __int64 a2, unsigned __int16 a3)
{
  signed int NameTable; // ebx
  char *v6; // rsi
  unsigned __int16 v7; // r13
  __int16 v8; // cx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  char *v16; // r8
  unsigned __int64 v17; // rdx
  BOOL v18; // ecx
  bool v19; // zf
  unsigned __int16 v20; // ax
  __int64 v22; // rax
  void **v23; // rdi
  __int16 v24; // r12
  unsigned __int16 v25; // bp
  void *v26; // rax
  int v27; // eax
  void *v28; // rcx
  _WORD *v29; // rax
  unsigned __int16 v30[2]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 v31; // [rsp+34h] [rbp-44h] BYREF
  __int16 v32; // [rsp+38h] [rbp-40h]
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v33; // [rsp+40h] [rbp-38h] BYREF

  NameTable = CTTFProps::_GetNameTable(this, &v33, v30, &v31);
  if ( NameTable < 0 )
    return (unsigned int)NameTable;
  v6 = (char *)v33 + 6;
  if ( !(unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v33 + 6, 0xCu) )
    return (unsigned int)NameTable;
  v7 = 0;
  v8 = ((unsigned __int8)a3 << 8) | HIBYTE(a3);
  LODWORD(v33) = 0;
  v32 = v8;
  while ( v7 < v30[0] )
  {
    if ( *(_WORD *)v6 == 768 && *((_WORD *)v6 + 2) == v8 )
    {
      v9 = (unsigned __int16)((unsigned __int8)v6[6] << 8) | (unsigned __int8)HIBYTE(*((_WORD *)v6 + 3));
      if ( !v9 )
      {
        v22 = 88LL;
        goto LABEL_30;
      }
      v10 = v9 - 4;
      if ( !v10 )
      {
        v22 = 80LL;
LABEL_30:
        v23 = (void **)((char *)this + v22);
        if ( (CTTFProps *)((char *)this + v22) )
        {
          if ( !*v23 )
          {
            v24 = *((_WORD *)v6 + 5);
            v25 = ((unsigned __int8)v6[8] << 7) | ((unsigned __int8)HIBYTE(*((_WORD *)v6 + 4)) >> 1);
            v26 = SHAlloc(2LL * ((unsigned int)v25 + 1));
            *v23 = v26;
            NameTable = v26 == 0LL ? 0x8007000E : 0;
            if ( v26 )
            {
              v27 = CTTFProps::_TTFGetTableData(
                      this,
                      *((_DWORD *)this + 15),
                      v31 + (HIBYTE(v24) | (unsigned int)(unsigned __int16)((unsigned __int8)v24 << 8)),
                      2 * (unsigned int)v25,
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
                ByteSwapWORDArray(v28, v25);
                v29 = *v23;
                LODWORD(v33) = (_DWORD)v33 + 1;
                v29[v25] = 0;
              }
            }
          }
        }
        goto LABEL_15;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        v22 = 136LL;
        goto LABEL_30;
      }
      v12 = v11 - 2;
      if ( !v12 )
      {
        v22 = 144LL;
        goto LABEL_30;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        v22 = 104LL;
        goto LABEL_30;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        v22 = 96LL;
        goto LABEL_30;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        v22 = 112LL;
        goto LABEL_30;
      }
      if ( v15 == 3 )
      {
        v22 = 120LL;
        goto LABEL_30;
      }
    }
LABEL_15:
    v16 = v6 + 12;
    if ( (unsigned __int64)(v6 + 12) < *((_QWORD *)this + 3) )
      v17 = -1LL;
    else
      v17 = (unsigned __int64)&v16[-*((_QWORD *)this + 3)];
    v18 = 0;
    if ( (unsigned __int64)v16 < *((_QWORD *)this + 3) )
      goto LABEL_45;
    if ( v17 + 12 >= v17 )
      v18 = v17 + 12 <= *((unsigned int *)this + 8);
    v19 = !v18;
    if ( !v18 )
    {
LABEL_45:
      NameTable = -2147467259;
      v19 = !v18;
    }
    if ( v19 )
      v16 = v6;
    v20 = v7 + 1;
    v19 = !v18;
    v6 = v16;
    v8 = v32;
    if ( v19 )
      v20 = v7;
    v7 = v20;
    if ( NameTable < 0 )
      break;
  }
  if ( NameTable >= 0 )
    return (int)v33 <= 0;
  return (unsigned int)NameTable;
}
