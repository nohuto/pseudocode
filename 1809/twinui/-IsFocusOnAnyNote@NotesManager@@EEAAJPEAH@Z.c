/*
 * XREFs of ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x1802C38F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x180111648 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_13691b5a2b86670c626900628bbb7e07___ @ 0x1802BF5AC (std--find_if_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_Not.c)
 *     ??1IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C00D8 (--1IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C0CD0 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?StartActivity@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802C7ABC (-StartActivity@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z @ 0x1802CB4D0 (-Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall NotesManager::IsFocusOnAnyNote(NotesManager *this, __int64 *a2)
{
  int v4; // edi
  HWND ForegroundWindow; // r15
  __int64 *v7; // rbx
  __int64 *v8; // [rsp+20h] [rbp-1A8h] BYREF
  __int128 v9; // [rsp+28h] [rbp-1A0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-190h]
  HWND v11; // [rsp+40h] [rbp-188h]
  __int64 v12; // [rsp+48h] [rbp-180h]
  char *v13; // [rsp+50h] [rbp-178h]
  _QWORD v14[40]; // [rsp+60h] [rbp-168h] BYREF

  v12 = -2LL;
  v8 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"IsFocusOnAnyNote");
  v14[0] = &NotesManagerTraceLogging::IsFocusOnAnyNote::`vftable';
  NotesManagerTraceLogging::IsFocusOnAnyNote::StartActivity((NotesManagerTraceLogging::IsFocusOnAnyNote *)v14);
  v4 = 0;
  *(_DWORD *)a2 = 0;
  ForegroundWindow = GetForegroundWindow();
  v11 = ForegroundWindow;
  if ( !ForegroundWindow )
  {
    NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(
      (NotesManagerTraceLogging::IsFocusOnAnyNote *)v14,
      0LL,
      *(_DWORD *)a2);
LABEL_10:
    NotesManagerTraceLogging::IsFocusOnAnyNote::~IsFocusOnAnyNote((NotesManagerTraceLogging::IsFocusOnAnyNote *)v14);
    return 0LL;
  }
  v9 = 0LL;
  v10 = 0LL;
  v13 = (char *)this + 192;
  AcquireSRWLockShared((PSRWLOCK)this + 24);
  if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 27) - *((_QWORD *)this + 26)) >> 4) >= 2 )
  {
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64 *)&v9, (__int64 **)this + 26);
    if ( this != (NotesManager *)-192LL )
      ReleaseSRWLockShared((PSRWLOCK)this + 24);
    v7 = (__int64 *)*((_QWORD *)&v9 + 1);
    std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_13691b5a2b86670c626900628bbb7e07___(
      &v8,
      (__int64 *)(v9 + 16),
      *((__int64 **)&v9 + 1),
      (__int64)ForegroundWindow);
    LOBYTE(v4) = v8 != v7;
    *(_DWORD *)a2 = v4;
    NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(
      (NotesManagerTraceLogging::IsFocusOnAnyNote *)v14,
      ForegroundWindow,
      v4);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v9);
    goto LABEL_10;
  }
  if ( this != (NotesManager *)-192LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 24);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v9);
  NotesManagerTraceLogging::IsFocusOnAnyNote::~IsFocusOnAnyNote((NotesManagerTraceLogging::IsFocusOnAnyNote *)v14);
  return 0LL;
}
