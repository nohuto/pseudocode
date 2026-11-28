/*
 * XREFs of ?SetParentWindow@HostedApplication@@UEAAJPEAUHWND__@@@Z @ 0x180138160
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801312FC (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?GetCurrentViewWindow@HostedApplication@@AEAAJPEAPEAUHWND__@@@Z @ 0x180135FBC (-GetCurrentViewWindow@HostedApplication@@AEAAJPEAPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplication::SetParentWindow(HostedApplication *this, HWND a2)
{
  unsigned int v4; // ebx
  int CurrentViewWindow; // edi
  __int64 v6; // rdx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  HWND v13; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_QWORD *)this + 9) )
  {
    CurrentViewWindow = HostedApplication::GetCurrentViewWindow(this, &v13);
    if ( CurrentViewWindow < 0 )
    {
      v6 = 1462LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)CurrentViewWindow);
      return (unsigned int)CurrentViewWindow;
    }
    *((_QWORD *)this + 8) = a2;
    CurrentViewWindow = (*(__int64 (__fastcall **)(_QWORD, HWND, HWND))(**((_QWORD **)this + 9) + 32LL))(
                          *((_QWORD *)this + 9),
                          a2,
                          v13);
    if ( CurrentViewWindow < 0 )
    {
      v6 = 1468LL;
      goto LABEL_5;
    }
    v12 = 0LL;
    v8 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
           (_QWORD *)this + 7,
           &v12);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v12 + 96LL))(
             v12,
             L"HAEM_ParentBridgeWindow",
             (unsigned int)a2);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v4 = 0;
LABEL_14:
        v10 = v12;
        if ( v12 )
        {
          v12 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        return v4;
      }
      v9 = 1475LL;
    }
    else
    {
      v9 = 1474LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_14;
  }
  v4 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5B3,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)0x8000FFFFLL);
  return v4;
}
