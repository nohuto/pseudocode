/*
 * XREFs of ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x180337578
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x1800C35C0 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 *     ?_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z @ 0x1803373FC (-_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z.c)
 * Callees:
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x1800C30A4 (-_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1800C344C (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 */

__int64 __fastcall CTTFProps::_TTFSetTTCIndex(CTTFProps *this, unsigned int a2)
{
  unsigned __int8 *v2; // rsi
  __int64 v3; // rdi
  unsigned int v5; // ebp
  unsigned __int8 *v6; // rdi
  __int64 v7; // rdx
  unsigned __int8 *v8; // rdi

  v2 = (unsigned __int8 *)*((_QWORD *)this + 3);
  v3 = a2;
  v5 = -2147467259;
  if ( (unsigned int)CTTFProps::_IsValidAddress(this, v2, 0x10u) )
  {
    if ( (((v2[7] | ((v2[6] | ((v2[5] | (v2[4] << 8)) << 8)) << 8)) - 0x10000) & 0xFFFEFFFF) == 0
      && (unsigned int)v3 <= (v2[11] | ((v2[10] | ((v2[9] | (v2[8] << 8)) << 8)) << 8)) - 1 )
    {
      *((_DWORD *)this + 10) = v3;
      if ( (unsigned int)v3 < 0x3FFFFFFF )
      {
        v6 = &v2[4 * v3];
        if ( (unsigned int)CTTFProps::_IsValidAddress(this, v6 + 12, 4u) )
        {
          v7 = HIBYTE(*((_DWORD *)v6 + 3)) | (((unsigned __int8)BYTE2(*((_DWORD *)v6 + 3)) | ((((unsigned __int8)*((_DWORD *)v6 + 3) << 8) | (unsigned int)(unsigned __int8)BYTE1(*((_DWORD *)v6 + 3))) << 8)) << 8);
          *((_DWORD *)this + 12) = HIBYTE(*((_DWORD *)v6 + 3)) | (((unsigned __int8)BYTE2(*((_DWORD *)v6 + 3)) | ((((unsigned __int8)*((_DWORD *)v6 + 3) << 8) | (unsigned __int8)BYTE1(*((_DWORD *)v6 + 3))) << 8)) << 8);
          v8 = &v2[v7];
          if ( (unsigned int)CTTFProps::_IsValidAddress(this, &v2[v7 + 4], 2u) )
          {
            *((_DWORD *)this + 11) = 16 * ((unsigned __int16)(v8[4] << 8) | (unsigned __int8)HIBYTE(*((_WORD *)v8 + 2)))
                                   + 12;
            *((_DWORD *)this + 13) = CTTFProps::_TTFGetOffsetToTable(this, 0x4F532F32u, 0LL);
            *((_DWORD *)this + 15) = CTTFProps::_TTFGetOffsetToTable(this, 0x6E616D65u, 0LL);
            return 0;
          }
        }
      }
    }
  }
  return v5;
}
