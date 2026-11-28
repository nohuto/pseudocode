/*
 * XREFs of sub_180258CAC @ 0x180258CAC
 * Callers:
 *     sub_180032CEC @ 0x180032CEC (sub_180032CEC.c)
 *     sub_180256A10 @ 0x180256A10 (sub_180256A10.c)
 * Callees:
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_18025639C @ 0x18025639C (sub_18025639C.c)
 */

__int64 __fastcall sub_180258CAC(__int64 a1, void *a2, int a3, char a4, char a5, unsigned __int16 a6, void *Src)
{
  int v12; // edi
  DWORD v13; // eax
  SIZE_T v14; // rdx
  HLOCAL v15; // rax
  bool v16; // zf
  unsigned int v17; // eax

  if ( !a2 )
    return 2147942487LL;
  v12 = sub_18025639C(a2, (_QWORD *)(a1 + 8));
  if ( v12 >= 0 )
  {
    if ( Src )
    {
      v13 = GetLengthSid(a2) + 8;
      if ( a6 > v13 )
      {
        v14 = a6 - v13;
        *(_DWORD *)(a1 + 24) = v14;
        v15 = LocalAlloc(0x40u, v14);
        *(_QWORD *)(a1 + 16) = v15;
        if ( v15 )
          memcpy(v15, Src, *(unsigned int *)(a1 + 24));
        else
          v12 = -2147024882;
      }
    }
    if ( v12 >= 0 )
    {
      *(_BYTE *)a1 = a5;
      *(_DWORD *)(a1 + 4) = a3;
      *(_BYTE *)(a1 + 1) = a4;
      *(_WORD *)(a1 + 2) = a6;
      RtlMapGenericMask((PACCESS_MASK)(a1 + 4), (PGENERIC_MAPPING)&GenericMapping);
      v16 = *(_BYTE *)a1 == 0;
      v17 = 0x80000000;
      *(_DWORD *)(a1 + 28) = 0x80000000;
      if ( v16 || *(_BYTE *)a1 == 9 )
      {
        v17 = -2147483647;
        *(_DWORD *)(a1 + 28) = -2147483647;
      }
      if ( (*(_BYTE *)(a1 + 1) & 0x10) != 0 )
        *(_DWORD *)(a1 + 28) = v17 | 0x20;
    }
  }
  return (unsigned int)v12;
}
