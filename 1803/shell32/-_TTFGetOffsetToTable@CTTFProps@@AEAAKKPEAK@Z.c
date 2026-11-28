/*
 * XREFs of ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x1800C30A4
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x1800C35C0 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x180337578 (-_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z.c)
 * Callees:
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x1800C2C3C (-_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1800C344C (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 */

__int64 __fastcall CTTFProps::_TTFGetOffsetToTable(CTTFProps *this, unsigned int a2, unsigned int *a3)
{
  __int64 v6; // rax
  __int64 v7; // r13
  unsigned __int16 v8; // r14
  int v9; // ebp
  unsigned __int16 v10; // di
  __int64 v11; // rsi

  v6 = CTTFProps::_TTFGetSfntFragment(this, 0, 0x1Cu);
  v7 = v6;
  if ( v6
    && (v8 = (*(unsigned __int8 *)(v6 + 4) << 8) | HIBYTE(*(_WORD *)(v6 + 4)),
        CTTFProps::_TTFGetSfntFragment(this, 0, 16 * (unsigned int)v8 + 12))
    && (v9 = HIBYTE(a2) | ((BYTE2(a2) | ((((unsigned __int8)a2 << 8) | BYTE1(a2)) << 8)) << 8), v10 = 0, v8) )
  {
    while ( 1 )
    {
      v11 = v7 + 16LL * v10;
      if ( (unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)(v11 + 12), 0x10u) )
      {
        if ( *(_DWORD *)(v11 + 12) == v9 )
          break;
      }
      if ( ++v10 >= v8 )
        goto LABEL_11;
    }
    if ( a3 )
      *a3 = HIBYTE(*(_DWORD *)(v11 + 24)) | (((unsigned __int8)BYTE2(*(_DWORD *)(v11 + 24)) | ((((unsigned __int8)*(_DWORD *)(v11 + 24) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(v11 + 24))) << 8)) << 8);
    return HIBYTE(*(_DWORD *)(v11 + 20)) | (((unsigned __int8)BYTE2(*(_DWORD *)(v11 + 20)) | ((((unsigned __int8)*(_DWORD *)(v11 + 20) << 8) | (unsigned int)(unsigned __int8)BYTE1(*(_DWORD *)(v11 + 20))) << 8)) << 8);
  }
  else
  {
LABEL_11:
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
}
