/*
 * XREFs of ?InitializeShadingEngine@ShadingEngine@Feedback@Internal@Windows@@AEAAJXZ @ 0x180225CB4
 * Callers:
 *     ?CreateInstance@ShadingEngine@Feedback@Internal@Windows@@SAJPEAV?$unique_ptr@VShadingEngine@Feedback@Internal@Windows@@U?$default_delete@VShadingEngine@Feedback@Internal@Windows@@@std@@@std@@@Z @ 0x18021C5F8 (-CreateInstance@ShadingEngine@Feedback@Internal@Windows@@SAJPEAV-$unique_ptr@VShadingEngine@Feed.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18022422C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWINEVENTHOOK__@@@Z @ 0x1802267DC (-reset@-$unique_storage@U-$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1-UnhookWinEvent@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x180226848 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Feedback::ShadingEngine::InitializeShadingEngine(
        Windows::Internal::Feedback::ShadingEngine *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  const char *v4; // r9
  __int64 result; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  ATOM v10; // ax
  const char *v11; // r9
  ATOM v12; // r15
  ATOM v13; // bx
  char v14; // al
  unsigned int v15; // edi
  HMODULE v16; // rax
  HMODULE hInstance; // rax
  HWND Window; // rax
  HWND v19; // rbx
  HMODULE v20; // rax
  HMODULE v21; // rax
  HWINEVENTHOOK v22; // rdi
  unsigned int v23; // edi
  HMODULE v24; // rax
  ATOM *v25; // r12
  DWORD LastError; // esi
  HMODULE ModuleHandleW; // rax
  HMODULE v28; // rax
  const char *Y; // [rsp+28h] [rbp-D0h]
  ATOM v30; // [rsp+60h] [rbp-98h] BYREF
  HWND v31; // [rsp+68h] [rbp-90h] BYREF
  WNDCLASSEXW v32; // [rsp+70h] [rbp-88h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-38h]
  char v34; // [rsp+C8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v33 = -2LL;
  try
  {
    v2 = operator new(0x10uLL);
    if ( v2 )
    {
      *v2 = 0LL;
      v2[1] = 0LL;
    }
    else
    {
      v2 = 0LL;
    }
    v3 = (_QWORD *)*((_QWORD *)this + 8);
    if ( v2 != v3 )
    {
      if ( v3 )
        operator delete(*((void **)this + 8));
      *((_QWORD *)this + 8) = v2;
      v3 = v2;
    }
    if ( v3 )
    {
      v6 = operator new(0x10uLL);
      if ( v6 )
      {
        *v6 = 0LL;
        v6[1] = 0LL;
      }
      else
      {
        v6 = 0LL;
      }
      v7 = (_QWORD *)*((_QWORD *)this + 9);
      if ( v6 != v7 )
      {
        if ( v7 )
          operator delete(*((void **)this + 9));
        *((_QWORD *)this + 9) = v6;
        v7 = v6;
      }
      if ( v7 )
      {
        v8 = operator new(0x10uLL);
        if ( v8 )
        {
          *v8 = 0LL;
          v8[1] = 0LL;
        }
        else
        {
          v8 = 0LL;
        }
        v9 = (_QWORD *)*((_QWORD *)this + 10);
        if ( v8 != v9 )
        {
          if ( v9 )
            operator delete(*((void **)this + 10));
          *((_QWORD *)this + 10) = v8;
          v9 = v8;
        }
        if ( v9 )
        {
          *((_DWORD *)this + 29) = GetSystemMetrics(77);
          *((_DWORD *)this + 28) = GetSystemMetrics(76);
          *((_DWORD *)this + 26) = GetSystemMetrics(78);
          *((_DWORD *)this + 27) = GetSystemMetrics(79);
          memset_0(&v32, 0, sizeof(v32));
          v32.cbSize = 80;
          v32.style = 3;
          v32.lpfnWndProc = (WNDPROC)Windows::Internal::Feedback::ShadingEngine::ShadingWndProc;
          *(_QWORD *)&v32.cbClsExtra = 0LL;
          v32.hInstance = GetModuleHandleW(0LL);
          memset(&v32.hIcon, 0, 32);
          v32.hIconSm = 0LL;
          v32.lpszClassName = L"CaptureShadingWindow";
          v10 = RegisterClassExW(&v32);
          v12 = v10;
          v30 = v10;
          if ( v10 )
          {
            v13 = v10;
            v14 = 1;
          }
          else
          {
            v13 = 0;
            v14 = 0;
          }
          if ( v14 )
          {
            hInstance = GetModuleHandleW(0LL);
            Window = CreateWindowExW(
                       0x80028u,
                       L"CaptureShadingWindow",
                       (LPCWSTR)&word_1804A8493[1],
                       0x90000000,
                       *((_DWORD *)this + 28),
                       *((_DWORD *)this + 29),
                       *((_DWORD *)this + 26),
                       *((_DWORD *)this + 27),
                       0LL,
                       0LL,
                       hInstance,
                       0LL);
            v19 = Window;
            v31 = Window;
            if ( Window )
            {
              if ( SetLayeredWindowAttributes(Window, 0, 0xAAu, 3u) )
              {
                v22 = SetWinEventHook(
                        3u,
                        3u,
                        0LL,
                        Windows::Internal::Feedback::ShadingEngine::ShadingWinEventProc,
                        0,
                        0,
                        0);
                if ( v22 )
                {
                  v25 = (ATOM *)((char *)this + 8);
                  if ( (ATOM *)((char *)this + 8) != &v30 )
                  {
                    if ( *v25 )
                    {
                      LastError = GetLastError();
                      ModuleHandleW = GetModuleHandleW(0LL);
                      UnregisterClassW(L"CaptureShadingWindow", ModuleHandleW);
                      SetLastError(LastError);
                    }
                    *v25 = v12;
                    v12 = 0;
                  }
                  if ( (HWND *)((char *)this + 24) != &v31 )
                  {
                    wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
                      (char *)this + 24,
                      v19);
                    v19 = 0LL;
                  }
                  if ( (char *)this + 16 != &v34 )
                  {
                    wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,0,std::nullptr_t>>::reset(
                      (char *)this + 16,
                      v22);
                    v22 = 0LL;
                  }
                  if ( v22 )
                    UnhookWinEvent(v22);
                  if ( v19 )
                    DestroyWindow(v19);
                  if ( v12 )
                  {
                    v28 = GetModuleHandleW(0LL);
                    UnregisterClassW(L"CaptureShadingWindow", v28);
                  }
                  result = 0LL;
                }
                else
                {
                  v23 = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0xE7,
                          (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
                          v4);
                  DestroyWindow(v19);
                  if ( v12 )
                  {
                    v24 = GetModuleHandleW(0LL);
                    UnregisterClassW(L"CaptureShadingWindow", v24);
                  }
                  result = v23;
                }
              }
              else
              {
                wil::details::in1diag3::Return_HrMsg(
                  retaddr,
                  217LL,
                  (unsigned int)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
                  (const char *)0x80004005LL,
                  (int)"Failed to set Window Layer Attributes to ShadingEngine window.",
                  Y);
                DestroyWindow(v19);
                if ( v12 )
                {
                  v21 = GetModuleHandleW(0LL);
                  UnregisterClassW(L"CaptureShadingWindow", v21);
                }
                result = 2147500037LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                209LL,
                (unsigned int)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
                (const char *)0x80004005LL,
                (int)"Failed to create the ShadingEngine window.",
                Y);
              if ( v12 )
              {
                v20 = GetModuleHandleW(0LL);
                UnregisterClassW(L"CaptureShadingWindow", v20);
              }
              result = 2147500037LL;
            }
          }
          else
          {
            v15 = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xBF,
                    (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
                    v11);
            if ( v13 )
            {
              v16 = GetModuleHandleW(0LL);
              UnregisterClassW(L"CaptureShadingWindow", v16);
            }
            result = v15;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA5,
            (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
            (const char *)0x8007000ELL);
          result = 2147942414LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA2,
          (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
          (const char *)0x8007000ELL);
        result = 2147942414LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9F,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
        (const char *)0x8007000ELL);
      result = 2147942414LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF2,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
                           v4);
  }
  return result;
}
