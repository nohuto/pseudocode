/*
 * XREFs of GetWCDecomposedMBErr @ 0x1800CA22C
 * Callers:
 *     MultiByteToWideChar @ 0x18003D100 (MultiByteToWideChar.c)
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     InsertLegacyDecomposedCharacter @ 0x1800530E0 (InsertLegacyDecomposedCharacter.c)
 */

__int64 __fastcall GetWCDecomposedMBErr(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v7; // r11
  unsigned __int16 v10; // r10
  _BYTE *v11; // r9
  __int64 v12; // rax
  unsigned __int16 *v13; // r10
  unsigned __int16 v14; // dx
  __int64 v15; // r11
  unsigned __int16 v17; // cx
  __int64 v18; // rdx

  v7 = *(_QWORD *)(a1 + 48);
  if ( v7 )
    v10 = *(_WORD *)(v7 + 2LL * *(unsigned __int8 *)a3);
  else
    v10 = 0;
  if ( v10 )
  {
    v11 = (char *)a3 + 1;
    if ( (unsigned __int16 *)((char *)a3 + 1) != a4 )
    {
      if ( *v11 )
      {
        v12 = v10;
        v13 = a5;
        v14 = *(_WORD *)(v7 + 2 * (v12 + (unsigned __int8)*v11));
        *a5 = v14;
        v15 = *(_QWORD *)(a1 + 16);
        *a7 = 2;
        if ( v14 != *(_WORD *)(v15 + 6) || _byteswap_ushort(*a3) == *(_WORD *)(v15 + 10) )
          return InsertLegacyDecomposedCharacter(v13, a6);
      }
    }
  }
  else
  {
    v13 = a5;
    v17 = *(_WORD *)(a2 + 2LL * *(unsigned __int8 *)a3);
    *a5 = v17;
    v18 = *(_QWORD *)(a1 + 16);
    *a7 = 1;
    if ( (v17 != *(_WORD *)(v18 + 6) || *(unsigned __int8 *)a3 == *(_WORD *)(v18 + 10))
      && (unsigned __int16)(v17 + 0x2000) > 0x18FFu )
    {
      return InsertLegacyDecomposedCharacter(v13, a6);
    }
  }
  SetLastError_0(0x459u);
  return 0LL;
}
