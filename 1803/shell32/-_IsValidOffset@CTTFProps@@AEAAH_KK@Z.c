/*
 * XREFs of ?_IsValidOffset@CTTFProps@@AEAAH_KK@Z @ 0x1800C3780
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x1800C35C0 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTTFProps::_IsValidOffset(CTTFProps *this, unsigned __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // r8
  unsigned int v4; // r9d

  v3 = a2 + a3;
  v4 = 0;
  if ( v3 >= a2 )
    return v3 <= *((unsigned int *)this + 8);
  return v4;
}
