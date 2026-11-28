/*
 * XREFs of SHAppBarMessage @ 0x180233680
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009FCDC (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ @ 0x1802329F8 (--1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ.c)
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180232AEC (--4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?CopyIn@@YAPEAXPEAXHK@Z @ 0x180232B74 (-CopyIn@@YAPEAXPEAXHK@Z.c)
 *     ?CopyOut@@YAHPEAX0HK@Z @ 0x180232C10 (-CopyOut@@YAHPEAX0HK@Z.c)
 *     ?StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z @ 0x18023308C (-StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802331A8 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 */

UINT_PTR __stdcall SHAppBarMessage(DWORD dwMessage, PAPPBARDATA pData)
{
  LRESULT v4; // rsi
  HWND WindowW; // r15
  int hWnd; // eax
  RECT rc; // xmm0
  __int64 v8; // rdx
  UINT_PTR result; // rax
  char v10; // r14
  HWND v11; // rcx
  DWORD v12; // r8d
  __int64 v13; // r8
  signed int Error; // edi
  RECT v15; // xmm0
  _QWORD v16[40]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v17; // [rsp+160h] [rbp+60h] BYREF
  RECT v18; // [rsp+170h] [rbp+70h]
  LPARAM v19; // [rsp+180h] [rbp+80h]
  DWORD v20; // [rsp+188h] [rbp+88h]
  HANDLE hData; // [rsp+190h] [rbp+90h]
  DWORD dwProcessId; // [rsp+198h] [rbp+98h] BYREF
  LPARAM lParam; // [rsp+1A0h] [rbp+A0h] BYREF
  int v24; // [rsp+1A8h] [rbp+A8h]
  __int128 *v25; // [rsp+1B0h] [rbp+B0h]
  _QWORD v26[40]; // [rsp+1C0h] [rbp+C0h] BYREF

  v4 = 0LL;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || pData->cbSize > 0x30 )
    return v4;
  hWnd = (int)pData->hWnd;
  rc = pData->rc;
  hData = 0LL;
  DWORD1(v17) = hWnd;
  *((_QWORD *)&v17 + 1) = *(_QWORD *)&pData->uCallbackMessage;
  v19 = pData->lParam;
  v18 = rc;
  LODWORD(v17) = 40;
  v20 = dwMessage;
  GetWindowThreadProcessId(WindowW, &dwProcessId);
  lParam = 0LL;
  v25 = &v17;
  v24 = 64;
  if ( dwMessage < 2
    || dwMessage > 3 && dwMessage != 5
    || (result = (UINT_PTR)CopyIn(&v17, v8, dwProcessId), (hData = (HANDLE)result) != 0LL) )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v26,
      (__int64)"AddRemoveAppBar");
    v26[0] = &AppBarTelemetry::AddRemoveAppBar::`vftable';
    if ( dwMessage < 2 )
    {
      v10 = 1;
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v16,
        (__int64)"AddRemoveAppBar");
      v16[0] = &AppBarTelemetry::AddRemoveAppBar::`vftable';
      AppBarTelemetry::AddRemoveAppBar::StartActivity((__int64)v16, dwMessage);
      AppBarTelemetry::AddRemoveAppBar::operator=((__int64)v26, (__int64)v16);
      AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v16);
      v11 = pData->hWnd;
      if ( v11 )
      {
        if ( dwMessage )
          v12 = 2;
        else
          v12 = 1;
        ChangeWindowMessageFilterEx(v11, DWORD2(v17), v12, 0LL);
      }
    }
    else
    {
      v10 = 0;
    }
    v4 = SendMessageW(WindowW, 0x4Au, (WPARAM)pData->hWnd, (LPARAM)&lParam);
    if ( v4 )
      Error = ResultFromKnownLastError();
    else
      Error = 0;
    if ( hData )
    {
      if ( (unsigned int)CopyOut(hData, &v17, v13, dwProcessId) )
      {
        v15 = v18;
        pData->hWnd = (HWND)DWORD1(v17);
        *(_QWORD *)&pData->uCallbackMessage = *((_QWORD *)&v17 + 1);
        pData->lParam = v19;
        pData->rc = v15;
      }
      else
      {
        Error = -2147024882;
        v4 = 0LL;
      }
    }
    if ( v10 )
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v26,
        Error);
    AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v26);
    return v4;
  }
  return result;
}
