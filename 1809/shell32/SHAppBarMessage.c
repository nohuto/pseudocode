/*
 * XREFs of SHAppBarMessage @ 0x1800BAEA0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     ??1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ @ 0x1800BB440 (--1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BB46C (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?CopyOut@@YAHPEAX0HK@Z @ 0x1800BB600 (-CopyOut@@YAHPEAX0HK@Z.c)
 *     ?CopyIn@@YAPEAXPEAXHK@Z @ 0x1800BB6A0 (-CopyIn@@YAPEAXPEAXHK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18022DBD0 (--4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z @ 0x18022E004 (-StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18022E10C (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 */

UINT_PTR __stdcall SHAppBarMessage(DWORD dwMessage, PAPPBARDATA pData)
{
  LRESULT v4; // rsi
  HWND WindowW; // r15
  unsigned int hWnd; // eax
  RECT rc; // xmm0
  int v8; // edx
  UINT_PTR result; // rax
  char v10; // r14
  int v11; // r8d
  unsigned int Error; // edi
  RECT v13; // xmm0
  HWND v14; // rcx
  DWORD v15; // r8d
  _QWORD v16[40]; // [rsp+20h] [rbp-E0h] BYREF
  int v17; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v18; // [rsp+164h] [rbp+64h]
  UINT message; // [rsp+168h] [rbp+68h]
  UINT uEdge; // [rsp+16Ch] [rbp+6Ch]
  RECT v21; // [rsp+170h] [rbp+70h]
  LPARAM v22; // [rsp+180h] [rbp+80h]
  DWORD v23; // [rsp+188h] [rbp+88h]
  HANDLE hData; // [rsp+190h] [rbp+90h]
  DWORD dwProcessId; // [rsp+198h] [rbp+98h] BYREF
  LPARAM lParam; // [rsp+1A0h] [rbp+A0h] BYREF
  int v27; // [rsp+1A8h] [rbp+A8h]
  int *v28; // [rsp+1B0h] [rbp+B0h]
  _QWORD v29[40]; // [rsp+1C0h] [rbp+C0h] BYREF

  v4 = 0LL;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || pData->cbSize > 0x30 )
    return v4;
  hWnd = (unsigned int)pData->hWnd;
  rc = pData->rc;
  hData = 0LL;
  v18 = hWnd;
  message = pData->uCallbackMessage;
  uEdge = pData->uEdge;
  v22 = pData->lParam;
  v21 = rc;
  v17 = 40;
  v23 = dwMessage;
  GetWindowThreadProcessId(WindowW, &dwProcessId);
  lParam = 0LL;
  v28 = &v17;
  v27 = 64;
  if ( dwMessage < 2
    || dwMessage != 5 && dwMessage > 3
    || (result = (UINT_PTR)CopyIn(&v17, v8, dwProcessId), (hData = (HANDLE)result) != 0LL) )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v29);
    v29[0] = &AppBarTelemetry::AddRemoveAppBar::`vftable';
    if ( dwMessage < 2 )
    {
      v10 = 1;
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v16);
      v16[0] = &AppBarTelemetry::AddRemoveAppBar::`vftable';
      AppBarTelemetry::AddRemoveAppBar::StartActivity(v16, dwMessage);
      AppBarTelemetry::AddRemoveAppBar::operator=(v29, v16);
      AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v16);
      v14 = pData->hWnd;
      if ( v14 )
      {
        if ( dwMessage )
          v15 = 2;
        else
          v15 = 1;
        ChangeWindowMessageFilterEx(v14, message, v15, 0LL);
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
      if ( (unsigned int)CopyOut(hData, &v17, v11, dwProcessId) )
      {
        v13 = v21;
        pData->hWnd = (HWND)v18;
        pData->uCallbackMessage = message;
        pData->uEdge = uEdge;
        pData->lParam = v22;
        pData->rc = v13;
      }
      else
      {
        Error = -2147024882;
        v4 = 0LL;
      }
    }
    if ( v10 )
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v29, Error);
    AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v29);
    return v4;
  }
  return result;
}
