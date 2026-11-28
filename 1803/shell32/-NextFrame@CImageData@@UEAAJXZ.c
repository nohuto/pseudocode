/*
 * XREFs of ?NextFrame@CImageData@@UEAAJXZ @ 0x180243C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::NextFrame(CImageData *this)
{
  unsigned int v2; // r8d
  int v3; // edx
  int v4; // eax
  int v5; // eax

  if ( !*((_DWORD *)this + 32) )
    return 1LL;
  v2 = *((_DWORD *)this + 40);
  v3 = *((_DWORD *)this + 41);
  if ( v3 == v2 - 1 && !*((_DWORD *)this + 33) )
  {
    v4 = *((_DWORD *)this + 34);
    if ( !v4 )
      return 1LL;
    v5 = v4 - 1;
    *((_DWORD *)this + 34) = v5;
    if ( !v5 )
      return 1LL;
  }
  *((_DWORD *)this + 41) = (v3 + 1) % v2;
  return CImageData::_GetDisplayedImage(this);
}
