/*
 * XREFs of ?OnAnimationComplete@CDesktopBrowser@@UEAAJPEAUIAnimatedWallpaper@@@Z @ 0x1804ADDD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_IsAnimating@CDesktopBrowser@@IEAA_NXZ @ 0x1804AE958 (-_IsAnimating@CDesktopBrowser@@IEAA_NXZ.c)
 */

__int64 __fastcall CDesktopBrowser::OnAnimationComplete(CDesktopBrowser *this, struct IAnimatedWallpaper *a2)
{
  bool IsAnimating; // al
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 *v7; // rcx
  bool v8; // zf
  __int64 v9; // rax

  IsAnimating = CDesktopBrowser::_IsAnimating((CDesktopBrowser *)((char *)this - 72));
  v7 = (__int64 *)*((_QWORD *)this + 73);
  if ( v7 )
  {
    v8 = !IsAnimating;
    v9 = *v7;
    if ( v8 )
    {
      (*(void (**)(void))(v9 + 40))();
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 73) + 16LL))(*((_QWORD *)this + 73));
      *((_QWORD *)this + 73) = 0LL;
    }
    else
    {
      LOBYTE(v6) = -1;
      (*(void (__fastcall **)(__int64 *, __int64, __int64))(v9 + 32))(v7, v5, v6);
      DwmFlush();
    }
  }
  return (*(__int64 (__fastcall **)(struct IAnimatedWallpaper *))(*(_QWORD *)a2 + 40LL))(a2);
}
