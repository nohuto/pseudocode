/*
 * XREFs of ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802FB6A0
 * Callers:
 *     ?_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802FBD78 (-_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802FC124 (-_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18008C810 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B0FB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180133A80 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 *     ?_Reallocate@?$vector@NV?$allocator@N@std@@@std@@IEAAX_K@Z @ 0x1802569C8 (-_Reallocate@-$vector@NV-$allocator@N@std@@@std@@IEAAX_K@Z.c)
 *     ?push_back@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z @ 0x180258B20 (-push_back@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802DDA28 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_GetNoteFrameWindows(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  RTL_SRWLOCK *v5; // rbx
  const char *v6; // r9
  __int64 v7; // rbx
  unsigned __int64 v8; // rdx
  __int64 v9; // rdi
  int v10; // edi
  __int64 v11; // rdx
  __int128 v13; // [rsp+28h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h]
  __int128 v15; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v18; // [rsp+90h] [rbp+18h] BYREF
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  v15 = 0LL;
  v4 = 0;
  v16 = 0LL;
  try
  {
    v5 = (RTL_SRWLOCK *)(a1 + 344);
    v18 = a1 + 344;
    AcquireSRWLockShared((PSRWLOCK)(a1 + 344));
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64)&v15, (__int64 **)(a1 + 360));
    if ( v5 )
      ReleaseSRWLockShared(v5);
  }
  catch ( ... )
  {
    LODWORD(v18) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x174B,
                     (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                     v6);
    std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)&v15);
    return (unsigned int)v18;
  }
  v7 = v15;
  if ( (_QWORD)v15 == *((_QWORD *)&v15 + 1) )
  {
LABEL_20:
    std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)&v15);
    return v4;
  }
  v13 = 0LL;
  v14 = 0LL;
  try
  {
    v8 = (__int64)(*((_QWORD *)&v15 + 1) - v15) >> 4;
    if ( v8 )
    {
      if ( v8 > 0x1FFFFFFFFFFFFFFFLL )
        std::_Xlength_error("vector<T> too long");
      std::vector<double>::_Reallocate((__int64)&v13, v8);
    }
  }
  catch ( ... )
  {
    LODWORD(v18) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1754,
                     (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                     v6);
    std::vector<HWND__ *>::_Tidy((__int64)&v13);
    v4 = v18;
    goto LABEL_20;
  }
  while ( v7 != *((_QWORD *)&v15 + 1) )
  {
    v18 = 0LL;
    v9 = *(_QWORD *)(*(_QWORD *)v7 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v18);
    if ( v10 < 0 )
    {
      v11 = 5977LL;
      goto LABEL_16;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, &v19);
    if ( v10 < 0 )
    {
      v11 = 5980LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      std::vector<HWND__ *>::_Tidy((__int64)&v13);
      v4 = v10;
      goto LABEL_20;
    }
    std::vector<HWND__ *>::push_back((__int64 *)&v13, &v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v7 += 16LL;
  }
  if ( (__int128 *)a2 != &v13 )
  {
    std::vector<HWND__ *>::_Tidy(a2);
    *(_OWORD *)a2 = v13;
    *(_QWORD *)(a2 + 16) = v14;
    v13 = 0LL;
    v14 = 0LL;
  }
  std::vector<HWND__ *>::_Tidy((__int64)&v13);
  std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)&v15);
  return 0LL;
}
