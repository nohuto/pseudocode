/*
 * XREFs of ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1800F3074
 * Callers:
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800F2B38 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x1800F2CA4 (-_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z.c)
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1800F2DF8 (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x18039C7D8 (-_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTTFProps::_IsValidAddress(CTTFProps *this, unsigned __int8 *a2, unsigned int a3)
{
  unsigned __int64 v4; // r9
  unsigned int v5; // edx

  if ( (unsigned __int64)a2 < *((_QWORD *)this + 3) )
    v4 = -1LL;
  else
    v4 = (unsigned __int64)&a2[-*((_QWORD *)this + 3)];
  v5 = 0;
  if ( (unsigned __int64)a2 >= *((_QWORD *)this + 3) && v4 + a3 >= v4 )
    return v4 + a3 <= *((unsigned int *)this + 8);
  return v5;
}
