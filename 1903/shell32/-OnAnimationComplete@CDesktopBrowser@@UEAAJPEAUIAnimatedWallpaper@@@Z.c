/*
 * XREFs of ?OnAnimationComplete@CDesktopBrowser@@UEAAJPEAUIAnimatedWallpaper@@@Z @ 0x180487490
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::OnAnimationComplete(
        CDesktopBrowser *this,
        struct IAnimatedWallpaper *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rcx

  if ( *((_DWORD *)this + 148) && *((_BYTE *)this + 215) )
  {
    v5 = *((_QWORD *)this + 73);
    if ( v5 )
    {
      LOBYTE(a3) = -1;
      (*(void (__fastcall **)(__int64, struct IAnimatedWallpaper *, __int64))(*(_QWORD *)v5 + 32LL))(v5, a2, a3);
      DwmFlush();
    }
  }
  else
  {
    v6 = *((_QWORD *)this + 73);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 73) + 16LL))(*((_QWORD *)this + 73));
      *((_QWORD *)this + 73) = 0LL;
    }
  }
  return (*(__int64 (__fastcall **)(struct IAnimatedWallpaper *))(*(_QWORD *)a2 + 40LL))(a2);
}
