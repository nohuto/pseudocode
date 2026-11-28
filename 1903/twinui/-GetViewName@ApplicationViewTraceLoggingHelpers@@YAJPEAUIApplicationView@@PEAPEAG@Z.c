/*
 * XREFs of ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x18009F1D0
 * Callers:
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x18009ECF0 (-Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009F670 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ApplicationViewTraceLoggingHelpers::GetViewName(IApplicationView *view, wchar_t **viewName)
{
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  char *cchStringData; // r14
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  char *v8; // rax
  char *v9; // r8
  __int64 v10; // rcx
  __int16 v11; // dx
  IApplicationView_vtbl *v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  HRESULT v15; // eax
  HRESULT v16; // eax
  unsigned __int64 v17; // rcx
  void *v18; // r15
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rbx
  int v21; // esi
  _WORD *v22; // rax
  unsigned __int64 v23; // rdi
  signed __int64 v24; // rdx
  __int16 v25; // cx
  HWND__ *v26; // rcx
  HRESULT v28; // eax
  _WORD *v29; // rax
  char *v30; // r8
  __int64 v31; // rbx
  __int64 v32; // rcx
  __int16 v33; // dx
  IApplicationView_vtbl *v34; // rax
  HRESULT (__fastcall *GetAppUserModelId)(IApplicationView *, wchar_t **); // rax
  unsigned __int64 cchStringDataCapacity; // rsi
  unsigned __int64 v37; // rbx
  HRESULT v38; // eax
  unsigned __int64 v39; // rdx
  _WORD *v40; // rcx
  unsigned __int64 v41; // rbx
  __int16 v42; // ax
  HRESULT v43; // r9d
  unsigned int v44; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > name; // [rsp+20h] [rbp-E8h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> winRTView; // [rsp+38h] [rbp-D0h]
  HWND__ *window; // [rsp+40h] [rbp-C8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t windowClass[260]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR windowText[268]; // [rsp+270h] [rbp+168h] BYREF
  void *retaddr; // [rsp+4D0h] [rbp+3C8h]

  QueryInterface = view->QueryInterface;
  cchStringData = 0LL;
  name._cchStringData = 0LL;
  name._cchStringDataCapacity = 0LL;
  winRTView.ptr_ = 0LL;
  window = 0LL;
  v6 = -1LL;
  if ( QueryInterface(view, &GUID_3e46ed27_6707_4c99_aff4_ad6824b65aa2, (void **)&window) >= 0 )
  {
    v28 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&name._cchStringData,
            7uLL);
    v14 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xEu,
        "internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
        v28);
      cchStringData = (char *)name._cchStringData;
      goto LABEL_42;
    }
    cchStringData = (char *)name._cchStringData;
    v29 = (_WORD *)name._cchStringData;
    v30 = (char *)L"WinRT: " - name._cchStringData;
    v31 = 8LL;
    while ( 1 )
    {
      v32 = v31 - 1;
      if ( v31 == 1 )
        break;
      v33 = *(_WORD *)((char *)v29 + (_QWORD)v30);
      if ( !v33 )
        break;
      *v29 = v33;
      --v31;
      ++v29;
      if ( !v32 )
        goto LABEL_72;
    }
    if ( v31 )
      goto LABEL_54;
LABEL_72:
    --v29;
LABEL_54:
    *v29 = 0;
    v34 = view->__vftable;
    name._cchStringDataCapacity = 7LL;
    appId._cchStringData = 0LL;
    appId._cchStringDataCapacity = -1LL;
    GetAppUserModelId = v34->GetAppUserModelId;
    *(_QWORD *)windowClass = -1LL;
    if ( ((int (__fastcall *)(IApplicationView *, unsigned __int64 *, char *))GetAppUserModelId)(
           view,
           &appId._cchStringData,
           v30) < 0 )
      goto LABEL_70;
    cchStringDataCapacity = appId._cchStringDataCapacity;
    v37 = appId._cchStringData;
    if ( appId._cchStringDataCapacity == -1LL )
    {
      if ( appId._cchStringData )
      {
        cchStringDataCapacity = -1LL;
        do
          ++cchStringDataCapacity;
        while ( *(_WORD *)(appId._cchStringData + 2 * cchStringDataCapacity) );
      }
      else
      {
        cchStringDataCapacity = 0LL;
      }
    }
    if ( !appId._cchStringData )
      goto LABEL_19;
    v38 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&name._cchStringData,
            cchStringDataCapacity + 7);
    if ( v38 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x13u,
        "internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
        v38);
      cchStringData = (char *)name._cchStringData;
LABEL_70:
      if ( appId._cchStringData )
        CoTaskMemFree((LPVOID)appId._cchStringData);
      goto LABEL_19;
    }
    v39 = cchStringDataCapacity + 1;
    cchStringData = (char *)name._cchStringData;
    v40 = (_WORD *)(name._cchStringData + 2 * name._cchStringDataCapacity);
    if ( cchStringDataCapacity > 0x7FFFFFFE )
    {
      if ( cchStringDataCapacity == -1LL )
        goto LABEL_69;
    }
    else
    {
      v41 = v37 - (_QWORD)v40;
      while ( v39 != 1 )
      {
        v42 = *(_WORD *)((char *)v40 + v41);
        if ( !v42 )
          break;
        *v40++ = v42;
        if ( !--v39 )
          goto LABEL_66;
      }
      if ( !v39 )
LABEL_66:
        --v40;
    }
    *v40 = 0;
LABEL_69:
    name._cchStringDataCapacity += cchStringDataCapacity;
    goto LABEL_70;
  }
  v7 = 8LL;
  if ( !is_mul_ok(8uLL, 2uLL) )
  {
    v14 = -2147024362;
LABEL_94:
    v44 = 25;
LABEL_95:
    v43 = v14;
    goto LABEL_96;
  }
  v8 = (char *)CoTaskMemAlloc(0x10uLL);
  if ( !v8 )
  {
    v14 = -2147024882;
    goto LABEL_94;
  }
  winRTView.ptr_ = (IWinRTApplicationView *)8;
  v9 = (char *)((char *)L"Win32: " - v8);
  name._cchStringData = (unsigned __int64)v8;
  cchStringData = v8;
  *(_WORD *)v8 = 0;
  while ( 1 )
  {
    v10 = v7 - 1;
    if ( v7 == 1 )
      break;
    v11 = *(_WORD *)&v8[(_QWORD)v9];
    if ( !v11 )
      break;
    *(_WORD *)v8 = v11;
    --v7;
    v8 += 2;
    if ( !v10 )
      goto LABEL_79;
  }
  if ( v7 )
    goto LABEL_10;
LABEL_79:
  v8 -= 2;
LABEL_10:
  *(_WORD *)v8 = 0;
  v12 = view->__vftable;
  name._cchStringDataCapacity = 7LL;
  v13 = ((__int64 (__fastcall *)(IApplicationView *, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *, char *))v12->GetThumbnailWindow)(
          view,
          &appId,
          v9);
  v14 = v13;
  if ( v13 >= 0 )
  {
    if ( GetClassNameW((HWND)appId._pszStringData, &windowClass[4], 260) )
    {
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&name._cchStringData,
              L"Class[%s] ",
              &windowClass[4]);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x20u,
          "internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
          v15);
      cchStringData = (char *)name._cchStringData;
    }
    if ( InternalGetWindowText((HWND)appId._pszStringData, &windowText[4], 260) )
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&name._cchStringData,
              L"Title[%s]",
              &windowText[4]);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x26u,
          "internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
          v16);
      cchStringData = (char *)name._cchStringData;
    }
LABEL_19:
    *viewName = 0LL;
    if ( cchStringData )
    {
      v17 = name._cchStringDataCapacity;
      v18 = 0LL;
      if ( name._cchStringDataCapacity == -1LL )
      {
        v17 = -1LL;
        do
          ++v17;
        while ( *(_WORD *)&cchStringData[2 * v17] );
      }
      v19 = -1LL;
      do
        ++v19;
      while ( *(_WORD *)&cchStringData[2 * v19] );
      if ( v17 == -1LL )
      {
        v17 = v19;
        v6 = v19;
      }
      else if ( v17 < v19 )
      {
        v6 = v17;
      }
      else
      {
        do
          ++v6;
        while ( *(_WORD *)&cchStringData[2 * v6] );
      }
      v20 = v17 + 1;
      if ( v17 + 1 >= v17 && is_mul_ok(v20, 2uLL) )
      {
        v21 = 0;
        v22 = CoTaskMemAlloc(2 * v20);
        if ( v22 )
        {
          *v22 = 0;
          v18 = v22;
          if ( v20 - 1 <= 0x7FFFFFFE && v6 <= 0x7FFFFFFE )
          {
            v23 = v6 - v20;
            v24 = cchStringData - (char *)v22;
            while ( v23 + v20 )
            {
              v25 = *(_WORD *)((char *)v22 + v24);
              if ( !v25 )
                break;
              *v22++ = v25;
              if ( !--v20 )
                goto LABEL_86;
            }
            if ( v20 )
              goto LABEL_37;
LABEL_86:
            --v22;
LABEL_37:
            *v22 = 0;
          }
        }
        else
        {
          v21 = -2147024882;
        }
        v14 = v21;
        if ( v21 < 0 )
        {
          if ( v18 )
            CoTaskMemFree(v18);
        }
        else
        {
          *viewName = (wchar_t *)v18;
        }
      }
      else
      {
        v14 = -2147024362;
        v21 = -2147024362;
      }
      if ( v21 >= 0 )
      {
        v14 = 0;
        goto LABEL_42;
      }
    }
    else
    {
      v14 = -2147023728;
    }
    v44 = 42;
    goto LABEL_95;
  }
  v43 = v13;
  v44 = 28;
LABEL_96:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v44,
    "internal\\Shell\\private\\inc\\ApplicationViewTraceLoggingHelpers.h",
    v43);
LABEL_42:
  v26 = window;
  if ( window )
  {
    window = 0LL;
    (*(void (__fastcall **)(HWND__ *))(*(_QWORD *)v26 + 16LL))(v26);
  }
  if ( cchStringData )
    CoTaskMemFree(cchStringData);
  return v14;
}
