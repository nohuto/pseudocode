/*
 * XREFs of ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x1800215D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x18011113C (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802B7514 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::WorkAreaChanged(
        _RTL_CRITICAL_SECTION *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  _QWORD **v5; // rsi
  _QWORD *i; // rbx
  int v8; // eax
  int v9; // [rsp+20h] [rbp-28h]
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = -2;
  v4 = this + 4;
  EnterCriticalSection(this + 4);
  v5 = *(_QWORD ***)&this[5].LockCount;
  for ( i = *v5; i != v5; i = (_QWORD *)*i )
  {
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      &v10,
      i + 3);
    if ( *(_DWORD *)(v10 + 88) == 1 )
    {
      v8 = ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(
             &this[-4].OwningThread,
             *(_QWORD *)(v10 + 8),
             0LL);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x46E,
          (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v8,
          v9);
    }
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
  }
  if ( v4 )
    LeaveCriticalSection(v4);
  return 0LL;
}
