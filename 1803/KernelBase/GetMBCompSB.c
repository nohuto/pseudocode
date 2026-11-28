/*
 * XREFs of GetMBCompSB @ 0x1800B49C8
 * Callers:
 *     GetMBDefaultComp @ 0x1800B4B10 (GetMBDefaultComp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetMBCompSB(
        _QWORD *a1,
        int a2,
        _WORD *a3,
        char *a4,
        unsigned __int64 a5,
        int a6,
        __int16 a7,
        _DWORD *a8,
        _DWORD *a9)
{
  unsigned int v9; // r11d
  __int16 v11; // bx
  __int64 v14; // rdx
  char v15; // cl
  __int64 v16; // rcx
  __int16 v17; // r8
  char v18; // dl

  v9 = 0;
  v11 = a2;
  *a9 = 0;
  if ( (a2 & 0x50) != 0
    && (*(_WORD *)(qword_18023F550
                 + 6LL
                 * *(unsigned __int8 *)((*(_BYTE *)a3 & 0xF)
                                      + (unsigned int)*(unsigned __int16 *)(qword_18023F558
                                                                          + 2
                                                                          * (((unsigned __int64)*(unsigned __int8 *)a3 >> 4)
                                                                           + ((unsigned __int64)*(unsigned __int16 *)(qword_18023F558 + 2LL * (unsigned __int8)HIBYTE(*a3)) >> 1)))
                                      + qword_18023F558)
                 + 4) & 0x8001) == 1 )
  {
    if ( (a2 & 0x10) != 0 )
      return 0LL;
    if ( a6 >= 1 && a2 >= 0 )
      --a4;
    if ( (unsigned __int64)a4 >= a5 )
    {
LABEL_9:
      *a9 = 1;
      return 0LL;
    }
    LOBYTE(v9) = a6 < 1;
    *a8 = 1;
    *a4 = a7;
    return v9;
  }
  else
  {
    if ( (unsigned __int64)a4 >= a5 )
      goto LABEL_9;
    LOBYTE(v14) = *(_BYTE *)((unsigned __int16)*a3 + a1[7]);
    *a4 = v14;
    if ( (v11 & 0x400) != 0 )
    {
      _mm_lfence();
      v14 = (unsigned __int8)*a4;
      if ( *(_WORD *)(a1[3] + 2 * v14) != *a3 )
      {
        v15 = *(_BYTE *)(a1[2] + 4LL);
        *a4 = v15;
        LOBYTE(v14) = v15;
      }
    }
    v16 = a1[2];
    v17 = *(_WORD *)(v16 + 4);
    if ( (_BYTE)v14 == (_BYTE)v17 && *a3 != *(_WORD *)(v16 + 8) )
    {
      *a8 = 1;
      v18 = *a4;
      if ( v17 != a7 )
        v18 = a7;
      *a4 = v18;
    }
    return 1LL;
  }
}
