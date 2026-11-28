/*
 * XREFs of ??0ShadingEngine@@QEAA@XZ @ 0x180238A20
 * Callers:
 *     ?_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180235CA0 (-_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Inte.c)
 * Callees:
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801919D4 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0mutex@std@@QEAA@XZ @ 0x1802347FC (--0mutex@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@GP6AXG@Z$1?_UnregisterClass@ShadingEngine@@CAXG@ZU?$integral_constant@_K$0A@@wistd@@GG$0A@$$T@details@wil@@@details@wil@@QEAAXG@Z @ 0x180239B80 (-reset@-$unique_storage@U-$resource_policy@GP6AXG@Z$1-_UnregisterClass@ShadingEngine@@CAXG@ZU-$i.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWINEVENTHOOK__@@@Z @ 0x180239BE4 (-reset@-$unique_storage@U-$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1-UnhookWinEvent@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x180239C50 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 */

// Hidden C++ exception states: #wind=11
ShadingEngine *__fastcall ShadingEngine::ShadingEngine(ShadingEngine *this)
{
  unsigned __int16 *v2; // r14
  _QWORD *v3; // rsi
  HWND *v4; // rdi
  const char *v5; // r9
  __int64 v6; // rdx
  ATOM v7; // ax
  const char *v8; // r9
  unsigned __int16 v9; // r14
  wil::details::in1diag3 *v10; // rcx
  HMODULE hInstance; // rax
  HWND Window; // rax
  const char *v13; // r9
  wil::details::in1diag3 *v14; // rax
  HWND v15; // rcx
  BOOL v16; // eax
  const char *v17; // r9
  wil::details::in1diag3 *v18; // rcx
  HWINEVENTHOOK v19; // rax
  const char *v20; // r9
  wil::details::in1diag3 *v21; // rcx
  WNDCLASSEXW v23; // [rsp+70h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    *(_QWORD *)this = &IShadingEngine::`vftable';
    *(_QWORD *)this = &ShadingEngine::`vftable';
    v2 = (unsigned __int16 *)((char *)this + 8);
    *((_WORD *)this + 4) = 0;
    v3 = (_QWORD *)((char *)this + 16);
    *((_QWORD *)this + 2) = 0LL;
    v4 = (HWND *)((char *)this + 24);
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *(_OWORD *)((char *)this + 56) = 0LL;
    std::mutex::mutex((ShadingEngine *)((char *)this + 72));
    *((_DWORD *)this + 20) = 0;
    *((_DWORD *)this + 21) = 0;
    *((_DWORD *)this + 22) = 0;
    *((_DWORD *)this + 23) = 0;
    *((_QWORD *)this + 12) = 0LL;
    *((_DWORD *)this + 26) = 0;
    v6 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( *(_QWORD *)(v6 + 16) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x25,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
        v5);
    }
    else
    {
      *(_QWORD *)(v6 + 16) = this;
      *((_DWORD *)this + 23) = GetSystemMetrics(77);
      *((_DWORD *)this + 22) = GetSystemMetrics(76);
      *((_DWORD *)this + 20) = GetSystemMetrics(78);
      *((_DWORD *)this + 21) = GetSystemMetrics(79);
      memset_0(&v23, 0, sizeof(v23));
      v23.cbSize = 80;
      v23.style = 3;
      v23.lpfnWndProc = (WNDPROC)ShadingEngine::_ShadingWndProc;
      v23.hInstance = GetModuleHandleW(0LL);
      v23.lpszClassName = (LPCWSTR)L"CaptureShadingWindow";
      v7 = RegisterClassExW(&v23);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short,void (*)(unsigned short),&private: static void ShadingEngine::_UnregisterClass(unsigned short),wistd::integral_constant<unsigned __int64,0>,unsigned short,unsigned short,0,std::nullptr_t>>::reset(
        v2,
        v7);
      v9 = *v2;
      v10 = retaddr;
      if ( v9 )
      {
        hInstance = GetModuleHandleW(0LL);
        Window = CreateWindowExW(
                   0x800A8u,
                   (LPCWSTR)v9,
                   &pszDefault,
                   0x90000000,
                   *((_DWORD *)this + 22),
                   *((_DWORD *)this + 23),
                   *((_DWORD *)this + 20),
                   *((_DWORD *)this + 21),
                   0LL,
                   0LL,
                   hInstance,
                   0LL);
        wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
          v4,
          Window);
        v14 = retaddr;
        v15 = *v4;
        if ( *v4 )
        {
          v16 = SetLayeredWindowAttributes(v15, 0, 0xAAu, 3u);
          v18 = retaddr;
          if ( v16 )
          {
            v19 = SetWinEventHook(3u, 3u, 0LL, ShadingEngine::_ShadingWinEventProc, 0, 0, 0);
            wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::reset(
              v3,
              v19);
            v21 = retaddr;
            if ( *v3 )
            {
              ShowWindow(*v4, 5);
              return this;
            }
LABEL_13:
            wil::details::in1diag3::_Throw_GetLastError(
              v21,
              (void *)0x5E,
              (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
              v20);
            JUMPOUT(0x180238D19LL);
          }
LABEL_12:
          wil::details::in1diag3::_Throw_GetLastError(
            v18,
            (void *)(unsigned int)(v16 + 83),
            (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
            v17);
          goto LABEL_13;
        }
LABEL_11:
        wil::details::in1diag3::_Throw_GetLastError(
          v14,
          (void *)(unsigned int)((_DWORD)v15 + 76),
          (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
          v13);
        goto LABEL_12;
      }
    }
    wil::details::in1diag3::_Throw_GetLastError(
      v10,
      (void *)0x3E,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
      v8);
    goto LABEL_11;
  }
  catch ( ... )
  {
    *(_QWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) = 0LL;
    throw;
  }
  return this;
}
