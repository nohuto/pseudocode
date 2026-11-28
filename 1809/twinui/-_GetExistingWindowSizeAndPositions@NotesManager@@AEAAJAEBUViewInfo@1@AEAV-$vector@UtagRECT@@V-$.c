/*
 * XREFs of ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802DB6A4
 * Callers:
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x1802DCA40 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x180111648 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C0CD0 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802DC630 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z @ 0x1802E3EB0 (-push_back@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_GetExistingWindowSizeAndPositions(__int64 a1, __int64 a2, _QWORD *a3)
{
  RTL_SRWLOCK *v6; // rbx
  const char *v7; // r9
  __int64 v8; // rdi
  int i; // esi
  __int64 v10; // rbx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  __int64 v13; // rbx
  HRESULT WindowAttribute; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // r9
  const char *v18; // r9
  int v20[2]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+30h] [rbp-98h]
  __int64 v23; // [rsp+38h] [rbp-90h] BYREF
  HWND hWnd; // [rsp+40h] [rbp-88h] BYREF
  __int128 v25; // [rsp+48h] [rbp-80h] BYREF
  __int64 v26; // [rsp+58h] [rbp-70h]
  __int64 v27; // [rsp+60h] [rbp-68h]
  _DWORD v28[4]; // [rsp+68h] [rbp-60h] BYREF
  _DWORD pvAttribute[4]; // [rsp+78h] [rbp-50h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v27 = -2LL;
  a3[1] = *a3;
  v25 = 0LL;
  v26 = 0LL;
  try
  {
    v6 = (RTL_SRWLOCK *)(a1 + 328);
    v22 = a1 + 328;
    AcquireSRWLockShared((PSRWLOCK)(a1 + 328));
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64 *)&v25, (__int64 **)(a1 + 344));
    if ( v6 )
      ReleaseSRWLockShared(v6);
  }
  catch ( ... )
  {
    LODWORD(v22) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1505,
                     (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                     v7);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v25);
    return (unsigned int)v22;
  }
  v8 = (__int64)(*((_QWORD *)&v25 + 1) - v25) >> 4;
  for ( i = 1; ; ++i )
  {
    if ( i >= (int)v8 )
    {
      std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v25);
      return 0LL;
    }
    v10 = v25 + 16LL * i;
    if ( *(_QWORD *)(*(_QWORD *)v10 + 24LL) == *(_QWORD *)(a2 + 24) )
      continue;
    _m_prefetchw((const void *)(a2 + 8));
    v11 = *(_DWORD *)(a2 + 8);
    do
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 8), v11, v11);
    }
    while ( v12 != v11 );
    if ( v11 )
      continue;
    v23 = 0LL;
    *(_QWORD *)v20 = 0LL;
    if ( (unsigned int)NotesManager::_GetViewSizeAndPosition(v10, &v23, v20) )
      continue;
    v21 = 0LL;
    v13 = *(_QWORD *)(*(_QWORD *)v10 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    WindowAttribute = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v21);
    v15 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v16 = 5401LL;
LABEL_15:
      v17 = (unsigned int)WindowAttribute;
      goto LABEL_16;
    }
    WindowAttribute = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v21 + 24LL))(v21, &hWnd);
    v15 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v16 = 5404LL;
      goto LABEL_15;
    }
    if ( !GetWindowRect(hWnd, &Rect) )
      break;
    WindowAttribute = DwmGetWindowAttribute(hWnd, 9u, pvAttribute, 0x10u);
    v15 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v16 = 5410LL;
      goto LABEL_15;
    }
    v20[0] += pvAttribute[0] - Rect.left;
    v20[1] += pvAttribute[1] - Rect.top;
    try
    {
      v28[0] = v20[0];
      v28[1] = v20[1];
      v28[2] = v23 + v20[0];
      v28[3] = v20[1] + HIDWORD(v23);
      std::vector<tagRECT>::push_back(a3, v28);
    }
    catch ( ... )
    {
      LODWORD(v22) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x152A,
                       (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                       v18);
      v15 = v22;
      goto LABEL_24;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  v15 = -2147467259;
  v17 = 2147500037LL;
  v16 = 5407LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v17);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v25);
  return v15;
}
