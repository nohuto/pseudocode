/*
 * XREFs of ?OnArrangedWindowBorderExit@JointResize@@UEAAXXZ @ 0x1800E01E0
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x180056274 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 *     ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x1800E0280 (-OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterRawInput@JointResize@@AEAAX_N@Z @ 0x1800E015C (-RegisterRawInput@JointResize@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JointResize::OnArrangedWindowBorderExit(JointResize *this)
{
  const wchar_t **p_contextMessage; // rdi
  const wchar_t *v3; // rcx
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_contextMessage = &this[-1].m_activity.m_activityData.m_failure.m_failureInfo.callContextOriginating.contextMessage;
  JointResize::RegisterRawInput((JointResize *)((char *)this - 88), 0);
  if ( !LOBYTE(this->m_viewCollection.ptr_) )
  {
    v3 = p_contextMessage[21];
    if ( v3 )
    {
      (*(void (__fastcall **)(const wchar_t *))(*(_QWORD *)v3 + 32LL))(v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_contextMessage + 21);
    }
    if ( *((_DWORD *)p_contextMessage + 106) )
    {
      v4 = (*(__int64 (__fastcall **)(const wchar_t *))(*(_QWORD *)p_contextMessage[17] + 96LL))(p_contextMessage[17]);
      if ( v4 >= 0 )
        *((_DWORD *)p_contextMessage + 106) = 0;
      else
        wil::details::in1diag3::_Log_Hr(retaddr, 0x1EFu, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v4);
    }
    *((_WORD *)p_contextMessage + 112) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_contextMessage + 23);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_contextMessage + 24);
    p_contextMessage[29] = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_contextMessage + 25);
    p_contextMessage[30] = 0LL;
    *((_DWORD *)p_contextMessage + 72) = -2;
    *((_BYTE *)p_contextMessage + 416) = 0;
  }
}
