/*
 * XREFs of ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x1802E0B30
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001C068 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180133A80 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 *     std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_13691b5a2b86670c626900628bbb7e07___ @ 0x1802DC358 (std--find_if_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_Not.c)
 *     ??1IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DCE40 (--1IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802DDA28 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?StartActivity@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E4FA0 (-StartActivity@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z @ 0x1802E9034 (-Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z.c)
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
  v4 = 0;
  if ( *((_BYTE *)this + 536) )
  {
    *(_DWORD *)a2 = 0;
    return 0LL;
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"IsFocusOnAnyNote");
  v14[0] = &NotesManagerTraceLogging::IsFocusOnAnyNote::`vftable';
  NotesManagerTraceLogging::IsFocusOnAnyNote::StartActivity((NotesManagerTraceLogging::IsFocusOnAnyNote *)v14);
  *(_DWORD *)a2 = 0;
  ForegroundWindow = GetForegroundWindow();
  v11 = ForegroundWindow;
  if ( !ForegroundWindow )
  {
    NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(
      (NotesManagerTraceLogging::IsFocusOnAnyNote *)v14,
      0LL,
      *(_DWORD *)a2);
LABEL_12:
    NotesManagerTraceLogging::IsFocusOnAnyNote::~IsFocusOnAnyNote((NotesManagerTraceLogging::IsFocusOnAnyNote *)v14);
    return 0LL;
  }
  v9 = 0LL;
  v10 = 0LL;
  v13 = (char *)this + 208;
  AcquireSRWLockShared((PSRWLOCK)this + 26);
  if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 4) >= 2 )
  {
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64)&v9, (__int64 **)this + 28);
    if ( this != (NotesManager *)-208LL )
      ReleaseSRWLockShared((PSRWLOCK)this + 26);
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
    std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)&v9);
    goto LABEL_12;
  }
  if ( this != (NotesManager *)-208LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 26);
  std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)&v9);
  NotesManagerTraceLogging::IsFocusOnAnyNote::~IsFocusOnAnyNote((NotesManagerTraceLogging::IsFocusOnAnyNote *)v14);
  return 0LL;
}
