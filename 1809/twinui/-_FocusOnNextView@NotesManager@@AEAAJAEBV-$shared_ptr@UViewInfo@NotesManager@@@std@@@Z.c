/*
 * XREFs of ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802DB244
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x1802C35D0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802AC3F0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1FocusOnNextView@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802BFE9C (--1FocusOnNextView@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@FocusOnNextView@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802C7008 (-StartActivity@FocusOnNextView@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@FocusOnNextView@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x1802CABE0 (-Stop@FocusOnNextView@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_FocusOnNextView(RTL_SRWLOCK *a1, _QWORD *a2)
{
  char *Ptr; // r8
  unsigned __int64 v5; // rax
  unsigned int LastError; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  _QWORD *v9; // r8
  unsigned __int64 v10; // r10
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  const char *v14; // r9
  __int64 v16; // [rsp+28h] [rbp-E0h] BYREF
  HWND hWnd; // [rsp+30h] [rbp-D8h] BYREF
  HWND hWnd_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h]
  RTL_SRWLOCK *v20; // [rsp+50h] [rbp-B8h]
  _QWORD v21[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v19 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"FocusOnNextView");
  v21[0] = &NotesManagerTraceLogging::FocusOnNextView::`vftable';
  NotesManagerTraceLogging::FocusOnNextView::StartActivity((NotesManagerTraceLogging::FocusOnNextView *)v21);
  *(_OWORD *)hWnd_8 = 0LL;
  v20 = a1 + 41;
  AcquireSRWLockShared(a1 + 41);
  Ptr = (char *)a1[43].Ptr;
  v5 = ((char *)a1[44].Ptr - (char *)Ptr) >> 4;
  if ( v5 > 2 )
  {
    v7 = 1LL;
    v8 = 1LL;
    v9 = Ptr + 16;
    while ( 1 )
    {
      v10 = v8++;
      if ( *a2 == *v9 )
        break;
      v9 += 2;
      if ( v8 >= v5 )
        goto LABEL_13;
    }
    if ( v10 != v5 - 1 )
      v7 = v8;
    std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)hWnd_8, (__int64 *)a1[43].Ptr + 2 * v7);
LABEL_13:
    if ( a1 != (RTL_SRWLOCK *)-328LL )
      ReleaseSRWLockShared(a1 + 41);
    if ( !hWnd_8[0] )
    {
      LastError = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1750,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)0x8000FFFFLL);
      goto LABEL_26;
    }
    v16 = 0LL;
    v11 = *((_QWORD *)hWnd_8[0] + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v16);
    LastError = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v16 + 24LL))(v16, &hWnd);
      LastError = v12;
      if ( v12 >= 0 )
      {
        if ( SetForegroundWindow(hWnd) )
        {
          NotesManagerTraceLogging::FocusOnNextView::Stop((NotesManagerTraceLogging::FocusOnNextView *)v21, hWnd);
          LastError = 0;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x1758,
                        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                        v14);
        }
        goto LABEL_25;
      }
      v13 = 5975LL;
    }
    else
    {
      v13 = 5972LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v12);
LABEL_25:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    goto LABEL_26;
  }
  NotesManagerTraceLogging::FocusOnNextView::Stop((NotesManagerTraceLogging::FocusOnNextView *)v21, 0LL);
  if ( a1 != (RTL_SRWLOCK *)-328LL )
    ReleaseSRWLockShared(a1 + 41);
  LastError = 0;
LABEL_26:
  if ( hWnd_8[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)hWnd_8[1]);
  NotesManagerTraceLogging::FocusOnNextView::~FocusOnNextView((NotesManagerTraceLogging::FocusOnNextView *)v21);
  return LastError;
}
