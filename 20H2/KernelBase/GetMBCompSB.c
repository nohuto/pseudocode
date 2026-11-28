/*
 * XREFs of GetMBCompSB @ 0x180050A74
 * Callers:
 *     GetMBDefaultComp @ 0x1800509A4 (GetMBDefaultComp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetMBCompSB(
        _QWORD *a1,
        int a2,
        _BYTE *a3,
        char *a4,
        unsigned __int64 a5,
        int a6,
        __int16 a7,
        _DWORD *a8,
        _DWORD *a9)
{
  unsigned int v9; // ebx
  __int16 v10; // di
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int16 v14; // r10
  char v16; // cl
  char v17; // dl

  v9 = 0;
  v10 = a2;
  *a9 = 0;
  if ( (a2 & 0x50) != 0
    && (*(_WORD *)(qword_1802B92B0
                 + 6LL
                 * *(unsigned __int8 *)((*a3 & 0xF)
                                      + qword_1802B92B8
                                      + *(unsigned __int16 *)(qword_1802B92B8
                                                            + 2
                                                            * (((unsigned __int64)(unsigned __int8)*a3 >> 4)
                                                             + ((unsigned __int64)*(unsigned __int16 *)(qword_1802B92B8 + 2 * ((unsigned __int64)*(unsigned __int16 *)a3 >> 8)) >> 1))))
                 + 4) & 0x8001) == 1 )
  {
    if ( (a2 & 0x10) != 0 )
      return 0LL;
    if ( a6 >= 1 && a2 >= 0 )
      --a4;
    if ( (unsigned __int64)a4 < a5 )
    {
      LOBYTE(v9) = a6 < 1;
      *a8 = 1;
      *a4 = a7;
      return v9;
    }
LABEL_8:
    *a9 = 1;
    return 0LL;
  }
  if ( (unsigned __int64)a4 >= a5 )
    goto LABEL_8;
  LOBYTE(v12) = *(_BYTE *)(*(unsigned __int16 *)a3 + a1[7]);
  *a4 = v12;
  if ( (v10 & 0x400) != 0 )
  {
    _mm_lfence();
    v12 = (unsigned __int8)*a4;
    if ( *(_WORD *)(a1[3] + 2 * v12) != *(_WORD *)a3 )
    {
      v16 = *(_BYTE *)(a1[2] + 4LL);
      *a4 = v16;
      LOBYTE(v12) = v16;
    }
  }
  v13 = a1[2];
  v14 = *(_WORD *)(v13 + 4);
  if ( (_BYTE)v12 == (_BYTE)v14 && *(_WORD *)a3 != *(_WORD *)(v13 + 8) )
  {
    *a8 = 1;
    v17 = *a4;
    if ( v14 != a7 )
      v17 = a7;
    *a4 = v17;
  }
  return 1LL;
}
