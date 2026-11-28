/*
 * XREFs of ?BeginFade@CAnimatedWallpaperWindow@@UEAAJEEK@Z @ 0x180448A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CWallpaperWindow@@UEAAKXZ @ 0x180448DF0 (-Release@CWallpaperWindow@@UEAAKXZ.c)
 *     ?Start@CAnimationTimeline@@QEAAJPEAUHWND__@@_KJJKKUIMMERSIVE_COLOR_PREFERENCE@@2J@Z @ 0x180448E20 (-Start@CAnimationTimeline@@QEAAJPEAUHWND__@@_KJJKKUIMMERSIVE_COLOR_PREFERENCE@@2J@Z.c)
 */

__int64 __fastcall CAnimatedWallpaperWindow::BeginFade(
        CAnimatedWallpaperWindow *this,
        unsigned __int8 a2,
        __int64 a3,
        int a4)
{
  int v5; // eax
  int v6; // edi
  int v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  _InterlockedIncrement((volatile signed __int32 *)this - 6);
  v10 = *(_QWORD *)((char *)this + 92);
  v9 = *(_QWORD *)((char *)this + 84);
  v8 = *((_DWORD *)this + 19);
  v5 = *((_DWORD *)this + 20);
  *((_BYTE *)this + 72) = 1;
  v6 = CAnimationTimeline::Start(
         (char *)this + 8,
         *((_QWORD *)this - 6),
         a3,
         a2,
         (unsigned __int8)a3,
         v5,
         v8,
         v9,
         v10,
         a4);
  if ( v6 < 0 )
  {
    *((_BYTE *)this + 72) = 0;
    CWallpaperWindow::Release((CAnimatedWallpaperWindow *)((char *)this - 56));
  }
  return (unsigned int)v6;
}
