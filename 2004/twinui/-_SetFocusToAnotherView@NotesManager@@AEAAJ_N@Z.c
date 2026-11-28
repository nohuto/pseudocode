/*
 * XREFs of ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x1802CE968
 * Callers:
 *     ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x1802B6B00 (-SetFocusToNextView@NotesManager@@EEAAJXZ.c)
 *     ?SetFocusToPreviousView@NotesManager@@EEAAJXZ @ 0x1802B6BE0 (-SetFocusToPreviousView@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180039A3C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180053CEC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18010F398 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180297F54 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_8475d1d852b578ba6baa2d74cdefacd9___ @ 0x1802AF970 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_NotesMana.c)
 *     ??1SetFocusToAnotherView@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B0A04 (--1SetFocusToAnotherView@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x1802B8BEC (-StartActivity@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?Stop@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_NPEAUHWND__@@@Z @ 0x1802BCA6C (-Stop@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_NPEAUHWND__@@@Z.c)
 *     ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x1802CD220 (-_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_SetFocusToAnotherView(NotesManager *this, char a2)
{
  char v4; // r15
  RTL_SRWLOCK *v5; // rbx
  unsigned int LastError; // edi
  HWND ForegroundWindow; // rax
  __int64 *v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 *v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  const char *v18; // r9
  int v20[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v22; // [rsp+38h] [rbp-D0h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-C0h] BYREF
  __int64 *v24; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h]
  char *v27; // [rsp+70h] [rbp-98h]
  _QWORD v28[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v26 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v28,
    (__int64)"SetFocusToAnotherView");
  v28[0] = &NotesManagerTraceLogging::SetFocusToAnotherView::`vftable';
  NotesManagerTraceLogging::SetFocusToAnotherView::StartActivity(
    (NotesManagerTraceLogging::SetFocusToAnotherView *)v28,
    a2);
  v4 = 0;
  v22 = 0LL;
  v5 = (RTL_SRWLOCK *)((char *)this + 352);
  v27 = (char *)this + 352;
  AcquireSRWLockShared((PSRWLOCK)this + 44);
  if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 47) - *((_QWORD *)this + 46)) >> 4) >= 2 )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow )
    {
      v20[0] = 0;
      *(_QWORD *)&v25 = ForegroundWindow;
      *((_QWORD *)&v25 + 1) = v20;
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_8475d1d852b578ba6baa2d74cdefacd9___(
        &v24,
        (__int64 *)(*((_QWORD *)this + 46) + 16LL),
        *((__int64 **)this + 47),
        &v25);
      v9 = (__int64 *)*((_QWORD *)this + 47);
      if ( v24 != v9 )
      {
        v10 = *((_QWORD *)this + 46);
        v11 = ((__int64)v9 - v10) >> 4;
        if ( a2 )
        {
          if ( v20[0] == (_DWORD)v11 - 1 )
          {
            v4 = *((_BYTE *)this + 256);
            v12 = 16LL;
          }
          else
          {
            v12 = 16LL * (v20[0] + 1);
          }
          v13 = (__int64 *)(v10 + v12);
        }
        else if ( v20[0] == 1 )
        {
          v4 = *((_BYTE *)this + 256);
          v13 = (__int64 *)(16 * v11 + v10 - 16);
        }
        else
        {
          v13 = (__int64 *)(v10 + 16LL * (v20[0] - 1));
        }
        std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)&v22, v13);
        v14 = v22;
        if ( (_QWORD)v22 )
        {
LABEL_18:
          if ( this != (NotesManager *)-352LL )
            ReleaseSRWLockShared((PSRWLOCK)this + 44);
          if ( v4 )
          {
            v20[1] = 0;
            if ( !(unsigned int)NotesManager::_NotifyRequestFocusChange(this, &v20[1]) )
            {
              if ( v20[1] )
              {
                NotesManagerTraceLogging::SetFocusToAnotherView::Stop(
                  (NotesManagerTraceLogging::SetFocusToAnotherView *)v28,
                  1,
                  0LL);
                LastError = 0;
                goto LABEL_33;
              }
            }
          }
          v21 = 0LL;
          v15 = *(_QWORD *)(v14 + 32);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 32LL))(v15, &v21);
          LastError = v16;
          if ( v16 >= 0 )
          {
            v16 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v21 + 24LL))(v21, &hWnd);
            LastError = v16;
            if ( v16 >= 0 )
            {
              _InterlockedExchange((volatile __int32 *)(v14 + 16), 1);
              if ( SetForegroundWindow(hWnd) )
              {
                NotesManagerTraceLogging::SetFocusToAnotherView::Stop(
                  (NotesManagerTraceLogging::SetFocusToAnotherView *)v28,
                  0,
                  (__int64)hWnd);
                LastError = 0;
              }
              else
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0x9F1,
                              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                              v18);
              }
              goto LABEL_32;
            }
            v17 = 2542LL;
          }
          else
          {
            v17 = 2539LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v17,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v16);
LABEL_32:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          goto LABEL_33;
        }
      }
      v8 = (__int64 *)(*((_QWORD *)this + 46) + 16LL);
    }
    else
    {
      v8 = (__int64 *)(((*((_QWORD *)this + 47) - *((_QWORD *)this + 46)) & 0xFFFFFFFFFFFFFFF0uLL)
                     + *((_QWORD *)this + 46)
                     - 16LL);
    }
    std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)&v22, v8);
    v14 = v22;
    goto LABEL_18;
  }
  LastError = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9A5,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x80004005LL);
  if ( v5 )
    ReleaseSRWLockShared(v5);
LABEL_33:
  if ( *((_QWORD *)&v22 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v22 + 1));
  NotesManagerTraceLogging::SetFocusToAnotherView::~SetFocusToAnotherView((NotesManagerTraceLogging::SetFocusToAnotherView *)v28);
  return LastError;
}
