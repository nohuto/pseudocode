/*
 * XREFs of ?AllowAutoPlay@CSuppressAutoplay@@UEAAJPEBGK0K@Z @ 0x180397600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSuppressAutoplay::AllowAutoPlay(
        CSuppressAutoplay *this,
        const unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  return *((_DWORD *)this + 3) == PathGetDriveNumberW(a2);
}
