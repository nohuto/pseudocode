/*
 * XREFs of ?OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180196980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ @ 0x18019714C (-_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x1801B028C (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnViewShown(
        CDevicesFlowExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  __int64 *ppv; // rdi
  HRESULT ViewWindow; // ebx
  __int64 v5; // rdx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+50h] [rbp+18h] BYREF

  CDevicesFlowExperienceManager::_StopTimer((CDevicesFlowExperienceManager *)((char *)this - 64));
  ppv = (__int64 *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) || !*((_BYTE *)this + 56) )
    return 0LL;
  ViewWindow = CBaseTrayFlyoutExperienceManager::GetViewWindow(*((CBaseTrayFlyoutExperienceManager **)this + 1), &hWnd);
  if ( ViewWindow < 0 )
  {
    v5 = 239LL;
    goto LABEL_5;
  }
  if ( GetWindowThreadProcessId(hWnd, &dwProcessId) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
    ViewWindow = CoCreateInstance(
                   &CLSID_OSTaskCompletion,
                   0LL,
                   1u,
                   &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                   (LPVOID *)ppv);
    if ( ViewWindow >= 0 )
    {
      ViewWindow = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)*ppv + 24LL))(
                     *ppv,
                     dwProcessId,
                     8LL);
      if ( ViewWindow >= 0 )
        return (unsigned int)ViewWindow;
      v5 = 244LL;
    }
    else
    {
      v5 = 242LL;
    }
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)ViewWindow);
    return (unsigned int)ViewWindow;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0xF1,
           (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
           v7);
}
