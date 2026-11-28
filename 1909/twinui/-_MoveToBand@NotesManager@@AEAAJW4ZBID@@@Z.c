/*
 * XREFs of ?_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z @ 0x1802FDC0C
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000AC80 (-OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801323C0 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180133A80 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802DB788 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_MoveToBand(RTL_SRWLOCK *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  PVOID Ptr; // rdx
  PVOID v5; // rcx
  int v6; // eax
  __int64 v7; // r14
  __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  int v11; // esi
  int v12; // eax
  __int64 v13; // rcx
  RTL_SRWLOCK *v15[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v19; // [rsp+70h] [rbp+10h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v15[0] = a1;
  v15[1] = (RTL_SRWLOCK *)&v16;
  v2 = wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(v15);
  v3 = v2;
  if ( v2 >= 0 )
  {
    Ptr = a1[25].Ptr;
    if ( Ptr )
    {
      v5 = a1[64].Ptr;
      if ( v5 )
      {
        v6 = (*(__int64 (__fastcall **)(PVOID, PVOID, _QWORD, __int64))(*(_QWORD *)v5 + 32LL))(v5, Ptr, 0LL, 13LL);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1701,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v6);
      }
    }
    v7 = *((_QWORD *)&v16 + 1);
    v8 = v16;
    if ( (unsigned __int64)((__int64)(*((_QWORD *)&v16 + 1) - v16) >> 4) > 1 )
    {
      while ( v8 != v7 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)v8 + 32LL) + 48LL))(
               *(_QWORD *)(*(_QWORD *)v8 + 32LL),
               13LL);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1708,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v9);
        v19 = 0LL;
        v10 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                (_QWORD *)(*(_QWORD *)v8 + 24LL),
                &v19);
        v11 = v10;
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x170B,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v10);
        if ( !v11 )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 40LL))(v19, 13LL);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x170E,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v12);
        }
        v13 = v19;
        if ( v19 )
        {
          v19 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        v8 += 16LL;
      }
    }
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16FC,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  }
  std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)&v16);
  return v3;
}
