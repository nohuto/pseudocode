/*
 * XREFs of ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x1802DCA40
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1802E142C (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009162C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??0?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1802BF87C (--0-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x1802C51E4 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802DB6A4 (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_GetWindowShowSizeAndPosition(
        NotesManager *this,
        const struct ViewInfo *a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        bool a6)
{
  int ExistingWindowSizeAndPositions; // eax
  int v10; // eax
  const char *v11; // r9
  __int64 result; // rax
  unsigned int v13; // [rsp+20h] [rbp-B8h]
  __int128 v14; // [rsp+28h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-A0h]
  __int64 v16; // [rsp+40h] [rbp-98h]
  _DWORD v17[2]; // [rsp+50h] [rbp-88h] BYREF
  __int128 v18; // [rsp+58h] [rbp-80h]
  __int128 v19; // [rsp+68h] [rbp-70h]
  __int128 v20; // [rsp+78h] [rbp-60h]
  bool v21; // [rsp+88h] [rbp-50h]
  _QWORD v22[3]; // [rsp+90h] [rbp-48h] BYREF
  __int64 v23; // [rsp+A8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v16 = -2LL;
  v14 = 0LL;
  v15 = 0LL;
  ExistingWindowSizeAndPositions = NotesManager::_GetExistingWindowSizeAndPositions((__int64)this, (__int64)a2, &v14);
  if ( ExistingWindowSizeAndPositions < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1560,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ExistingWindowSizeAndPositions);
  try
  {
    v17[0] = 0;
    v17[1] = 0;
    v18 = (__int128)*a3;
    v19 = (__int128)*a4;
    v20 = (__int128)*a5;
    v21 = a6;
    std::vector<tagRECT>::vector<tagRECT>(v22, (__int64)&v14);
    v23 = *((_QWORD *)a2 + 3);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
    v10 = anonymous_namespace_::NotePositioner::PositionNote((__int64)v17, a5);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1564,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v23);
    std::vector<HWND__ *>::_Tidy((__int64)v22);
    std::vector<HWND__ *>::_Tidy((__int64)&v14);
    result = 0LL;
  }
  catch ( ... )
  {
    v13 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x1566,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v11);
    std::vector<HWND__ *>::_Tidy((__int64)&v14);
    return v13;
  }
  return result;
}
