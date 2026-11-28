/*
 * XREFs of ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x1802788B0
 * Callers:
 *     ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x18025DD80 (-SetFocusToNextView@NotesManager@@EEAAJXZ.c)
 *     ?SetFocusToPreviousView@NotesManager@@EEAAJXZ @ 0x18025DE40 (-SetFocusToPreviousView@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_8475d1d852b578ba6baa2d74cdefacd9___ @ 0x1802566F8 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_NotesMana.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1SetFocusToAnotherView@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257C78 (--1SetFocusToAnotherView@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802580B0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?StartActivity@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x1802602F0 (-StartActivity@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?Stop@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_NPEAUHWND__@@@Z @ 0x180264D04 (-Stop@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_NPEAUHWND__@@@Z.c)
 *     ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x180276FCC (-_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall NotesManager::_SetFocusToAnotherView(NotesManager *this, char a2)
{
  char v4; // r15
  RTL_SRWLOCK *v5; // rbx
  unsigned int LastError; // edi
  HWND ForegroundWindow; // rax
  __int64 *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 *v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  const char *v17; // r9
  int v19[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v21; // [rsp+38h] [rbp-D0h] BYREF
  HWND v22; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v23; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h]
  _QWORD v25[3]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v26[40]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v24 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"SetFocusToAnotherView");
  v26[0] = &NotesManagerTraceLogging::SetFocusToAnotherView::`vftable';
  NotesManagerTraceLogging::SetFocusToAnotherView::StartActivity(
    (NotesManagerTraceLogging::SetFocusToAnotherView *)v26,
    a2);
  v4 = 0;
  v21 = 0LL;
  v5 = (RTL_SRWLOCK *)((char *)this + 336);
  v25[0] = (char *)this + 336;
  AcquireSRWLockShared((PSRWLOCK)this + 42);
  if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 45) - *((_QWORD *)this + 44)) >> 4) >= 2 )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow )
    {
      v19[0] = 0;
      *(_QWORD *)&v23 = ForegroundWindow;
      *((_QWORD *)&v23 + 1) = v19;
      *(_OWORD *)&v25[1] = v23;
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_8475d1d852b578ba6baa2d74cdefacd9___(
        (__int64 **)&v23,
        (__int64 *)(*((_QWORD *)this + 44) + 16LL),
        *((__int64 **)this + 45),
        (__int128 *)&v25[1]);
      if ( (_QWORD)v23 != *((_QWORD *)this + 45) )
      {
        v9 = *((_QWORD *)this + 44);
        v10 = (*((_QWORD *)this + 45) - v9) >> 4;
        if ( a2 )
        {
          if ( v19[0] == (_DWORD)v10 - 1 )
          {
            v4 = *((_BYTE *)this + 256);
            v11 = 16LL;
          }
          else
          {
            v11 = 16LL * (v19[0] + 1);
          }
          v12 = (__int64 *)(v9 + v11);
        }
        else if ( v19[0] == 1 )
        {
          v4 = *((_BYTE *)this + 256);
          v12 = (__int64 *)(16 * v10 + v9 - 16);
        }
        else
        {
          v12 = (__int64 *)(v9 + 16LL * (v19[0] - 1));
        }
        std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)&v21, v12);
        v13 = v21;
        if ( (_QWORD)v21 )
        {
LABEL_19:
          if ( this != (NotesManager *)-336LL )
            ReleaseSRWLockShared((PSRWLOCK)this + 42);
          if ( v4 )
          {
            v19[1] = 0;
            if ( !(unsigned int)NotesManager::_NotifyRequestFocusChange(this, &v19[1]) )
            {
              if ( v19[1] )
              {
                NotesManagerTraceLogging::SetFocusToAnotherView::Stop(
                  (NotesManagerTraceLogging::SetFocusToAnotherView *)v26,
                  1,
                  0LL);
                LastError = 0;
                goto LABEL_34;
              }
            }
          }
          v20 = 0LL;
          v14 = *(_QWORD *)(v13 + 32);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 32LL))(v14, &v20);
          LastError = v15;
          if ( v15 >= 0 )
          {
            v15 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v20 + 24LL))(v20, &v22);
            LastError = v15;
            if ( v15 >= 0 )
            {
              _InterlockedExchange((volatile __int32 *)(v13 + 16), 1);
              if ( SetForegroundWindow(v22) )
              {
                NotesManagerTraceLogging::SetFocusToAnotherView::Stop(
                  (NotesManagerTraceLogging::SetFocusToAnotherView *)v26,
                  0,
                  v22);
                LastError = 0;
              }
              else
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0x92B,
                              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                              v17);
              }
              goto LABEL_33;
            }
            v16 = 2344LL;
          }
          else
          {
            v16 = 2341LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v16,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v15);
LABEL_33:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          goto LABEL_34;
        }
      }
      v8 = (__int64 *)(*((_QWORD *)this + 44) + 16LL);
    }
    else
    {
      v8 = (__int64 *)(((*((_QWORD *)this + 45) - *((_QWORD *)this + 44)) & 0xFFFFFFFFFFFFFFF0uLL)
                     + *((_QWORD *)this + 44)
                     - 16LL);
    }
    std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)&v21, v8);
    v13 = v21;
    goto LABEL_19;
  }
  LastError = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2271LL,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x80004005LL);
  if ( v5 )
    ReleaseSRWLockShared(v5);
LABEL_34:
  if ( *((_QWORD *)&v21 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v21 + 1));
  NotesManagerTraceLogging::SetFocusToAnotherView::~SetFocusToAnotherView((NotesManagerTraceLogging::SetFocusToAnotherView *)v26);
  return LastError;
}
