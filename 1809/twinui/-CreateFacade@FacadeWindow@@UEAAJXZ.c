/*
 * XREFs of ?CreateFacade@FacadeWindow@@UEAAJXZ @ 0x1803DA6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1803DAC84 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 */

__int64 __fastcall FacadeWindow::CreateFacade(FacadeWindow *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v10; // [rsp+80h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 10) + 24LL))(
         *((_QWORD *)this + 10),
         (char *)this + 8,
         (char *)this + 104);
  v3 = v2;
  if ( v2 >= 0 )
  {
    CreateWindowInBand(136315008LL, L"FacadeWindow", 0LL, 0x80000000LL, 0, 0, 0, 0, 0LL, 0LL, &_ImageBase, this, 5);
    if ( !*((_QWORD *)this + 4) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x6E,
               (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
               v4);
    v10 = 0LL;
    v6 = *((_QWORD *)this + 7);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 88LL))(v6, &v10);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v10 + 88LL))(v10, (char *)this + 88);
      v3 = v7;
      if ( v7 >= 0 )
      {
        SetWindowPos(
          *((HWND *)this + 4),
          0LL,
          *((_DWORD *)this + 22),
          *((_DWORD *)this + 23),
          *((_DWORD *)this + 24) - *((_DWORD *)this + 22),
          *((_DWORD *)this + 25) - *((_DWORD *)this + 23),
          0x10u);
        v7 = FacadeWindow::RecreateDesktopThumbnail(this);
        v3 = v7;
        if ( v7 >= 0 )
        {
          ShowWindow(*((HWND *)this + 4), 8);
          v3 = 0;
          goto LABEL_13;
        }
        v8 = 117LL;
      }
      else
      {
        v8 = 114LL;
      }
    }
    else
    {
      v8 = 113LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      (const char *)(unsigned int)v7);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
    return v3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5D,
    (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
