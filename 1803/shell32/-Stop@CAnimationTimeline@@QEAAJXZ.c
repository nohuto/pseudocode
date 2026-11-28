/*
 * XREFs of ?Stop@CAnimationTimeline@@QEAAJXZ @ 0x180448EF0
 * Callers:
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180449600 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnimationTimeline::Stop(CAnimationTimeline *this)
{
  unsigned int v1; // ebx
  signed int LastError; // eax

  v1 = 0;
  if ( *(_QWORD *)this )
  {
    if ( KillTimer(*((HWND *)this + 7), *(_QWORD *)this) )
    {
      *(_QWORD *)this = 0LL;
      *((_QWORD *)this + 7) = 0LL;
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      else
        return (unsigned int)LastError;
    }
  }
  return v1;
}
