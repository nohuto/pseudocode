/*
 * XREFs of ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x1802FFAE0
 * Callers:
 *     ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x1802E3190 (-SetFocusToNextView@NotesManager@@EEAAJXZ.c)
 *     ?SetFocusToPreviousView@NotesManager@@EEAAJXZ @ 0x1802E3270 (-SetFocusToPreviousView@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001C068 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C7B58 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_8475d1d852b578ba6baa2d74cdefacd9___ @ 0x1802DC3D8 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_NotesMana.c)
 *     ??1SetFocusToAnotherView@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DD388 (--1SetFocusToAnotherView@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x1802E5D30 (-StartActivity@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?Stop@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_NPEAUHWND__@@@Z @ 0x1802EABC0 (-Stop@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_NPEAUHWND__@@@Z.c)
 *     ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x1802FE26C (-_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_SetFocusToAnotherView(NotesManager *this, char a2)
{
  char v4; // r15
  RTL_SRWLOCK *v5; // rbx
  unsigned int LastError; // edi
  HWND ForegroundWindow; // rax
  __int64 *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 *v12; // rdx
  int v13; // eax
  __int64 v14; // rsi
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  const char *v18; // r9
  int v20; // [rsp+28h] [rbp-E0h] BYREF
  int v21; // [rsp+2Ch] [rbp-DCh] BYREF
  int v22[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C8h] BYREF
  HWND v24; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h]
  _QWORD v27[3]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v28[40]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v26 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v28,
    (__int64)"SetFocusToAnotherView");
  v28[0] = &NotesManagerTraceLogging::SetFocusToAnotherView::`vftable';
  NotesManagerTraceLogging::SetFocusToAnotherView::StartActivity(
    (NotesManagerTraceLogging::SetFocusToAnotherView *)v28,
    a2);
  v4 = 0;
  *(_OWORD *)v22 = 0LL;
  v5 = (RTL_SRWLOCK *)((char *)this + 344);
  v27[0] = (char *)this + 344;
  AcquireSRWLockShared((PSRWLOCK)this + 43);
  if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 46) - *((_QWORD *)this + 45)) >> 4) >= 2 )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( !ForegroundWindow )
    {
      v8 = (__int64 *)(((*((_QWORD *)this + 46) - *((_QWORD *)this + 45)) & 0xFFFFFFFFFFFFFFF0uLL)
                     + *((_QWORD *)this + 45)
                     - 16LL);
LABEL_17:
      std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v22, v8);
      v14 = *(_QWORD *)v22;
LABEL_18:
      if ( this != (NotesManager *)-344LL )
        ReleaseSRWLockShared((PSRWLOCK)this + 43);
      if ( v4 )
      {
        v21 = 0;
        if ( !(unsigned int)NotesManager::_NotifyRequestFocusChange(this, &v21) )
        {
          if ( v21 )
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
      v23 = 0LL;
      v15 = *(_QWORD *)(v14 + 32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 32LL))(v15, &v23);
      LastError = v16;
      if ( v16 >= 0 )
      {
        v16 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v23 + 24LL))(v23, &v24);
        LastError = v16;
        if ( v16 >= 0 )
        {
          _InterlockedExchange((volatile __int32 *)(v14 + 16), 1);
          if ( SetForegroundWindow(v24) )
          {
            NotesManagerTraceLogging::SetFocusToAnotherView::Stop(
              (NotesManagerTraceLogging::SetFocusToAnotherView *)v28,
              0,
              v24);
            LastError = 0;
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x9E6,
                          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                          v18);
          }
          goto LABEL_32;
        }
        v17 = 2531LL;
      }
      else
      {
        v17 = 2528LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v16);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      goto LABEL_33;
    }
    v20 = 0;
    *(_QWORD *)&v25 = ForegroundWindow;
    *((_QWORD *)&v25 + 1) = &v20;
    *(_OWORD *)&v27[1] = v25;
    std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_8475d1d852b578ba6baa2d74cdefacd9___(
      (__int64 **)&v25,
      (__int64 *)(*((_QWORD *)this + 45) + 16LL),
      *((__int64 **)this + 46),
      (__int128 *)&v27[1]);
    v9 = *((_QWORD *)this + 46);
    if ( (_QWORD)v25 == v9 )
    {
LABEL_16:
      v8 = (__int64 *)(*((_QWORD *)this + 45) + 16LL);
      goto LABEL_17;
    }
    v10 = *((_QWORD *)this + 45);
    v11 = (v9 - v10) >> 4;
    if ( a2 )
    {
      if ( v20 == (_DWORD)v11 - 1 )
      {
        v4 = *((_BYTE *)this + 256);
        v12 = (__int64 *)(v10 + 16);
        goto LABEL_15;
      }
      v13 = v20 + 1;
    }
    else
    {
      if ( v20 == 1 )
      {
        v4 = *((_BYTE *)this + 256);
        v12 = (__int64 *)(16 * v11 + v10 - 16);
        goto LABEL_15;
      }
      v13 = v20 - 1;
    }
    v12 = (__int64 *)(v10 + 16LL * v13);
LABEL_15:
    std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v22, v12);
    v14 = *(_QWORD *)v22;
    if ( *(_QWORD *)v22 )
      goto LABEL_18;
    goto LABEL_16;
  }
  LastError = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x99A,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x80004005LL);
  if ( v5 )
    ReleaseSRWLockShared(v5);
LABEL_33:
  if ( *(_QWORD *)&v22[2] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v22[2]);
  NotesManagerTraceLogging::SetFocusToAnotherView::~SetFocusToAnotherView((NotesManagerTraceLogging::SetFocusToAnotherView *)v28);
  return LastError;
}
