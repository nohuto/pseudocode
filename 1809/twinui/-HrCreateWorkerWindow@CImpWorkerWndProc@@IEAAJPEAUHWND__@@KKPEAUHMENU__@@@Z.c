/*
 * XREFs of ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x18010E4F4
 * Callers:
 *     ?Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18010E5A0 (-Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAG.c)
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x1803031B0 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@.c)
 * Callees:
 *     ?OnWindowCreated@CImpWorkerWndProc@@AEAAXXZ @ 0x1800A6BEC (-OnWindowCreated@CImpWorkerWndProc@@AEAAXXZ.c)
 */

__int64 __fastcall CImpWorkerWndProc::HrCreateWorkerWindow(CImpWorkerWndProc *this, HWND a2)
{
  __int64 v3; // rax

  if ( !*((_QWORD *)this + 1) )
  {
    if ( *((_BYTE *)this + 16) )
    {
      if ( *((_QWORD *)this + 4) )
      {
        if ( *((_QWORD *)this + 3) )
        {
          v3 = SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, -3LL, 0LL);
          *((_QWORD *)this + 1) = v3;
          if ( v3 )
            CImpWorkerWndProc::OnWindowCreated((HANDLE *)this);
        }
      }
    }
    else
    {
      *((_QWORD *)this + 1) = SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, -3LL, 0LL);
    }
  }
  return *((_QWORD *)this + 1) == 0LL ? 0x8007000E : 0;
}
