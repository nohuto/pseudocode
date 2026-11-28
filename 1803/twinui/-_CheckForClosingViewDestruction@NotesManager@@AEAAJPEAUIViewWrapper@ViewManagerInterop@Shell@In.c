/*
 * XREFs of ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802719E4
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802777A4 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x18020A56C (-erase@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802580B0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x180278224 (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_CheckForClosingViewDestruction(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  RTL_SRWLOCK *v2; // r15
  unsigned int v3; // esi
  char v4; // r12
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // r13
  __int64 *Ptr; // r14
  __int64 *v8; // rdi
  const char *v9; // r9
  int v10; // eax
  int v11; // eax
  RTL_SRWLOCK *SRWLock; // [rsp+20h] [rbp-68h]
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF
  __int128 v15; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  char v20; // [rsp+A0h] [rbp+18h]
  __int64 v22; // [rsp+A8h] [rbp+20h] BYREF

  v2 = this;
  v3 = 0;
  v4 = 0;
  v20 = 0;
  v22 = 0LL;
  v15 = 0LL;
  v5 = this + 47;
  SRWLock = this + 47;
  AcquireSRWLockExclusive(this + 47);
  v6 = (__int64)&v2[48];
  Ptr = (__int64 *)v2[48].Ptr;
  if ( Ptr == v2[49].Ptr )
  {
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
  }
  else
  {
    v8 = (__int64 *)v2[49].Ptr;
    if ( Ptr != v8 )
    {
      do
      {
        if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*Ptr + 24), a2) )
          break;
        Ptr += 2;
      }
      while ( Ptr != v8 );
      v6 = (__int64)&v2[48];
    }
    if ( Ptr == v2[49].Ptr )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5520LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)0x80070490LL);
      if ( v5 )
        ReleaseSRWLockExclusive(v5);
      v3 = -2147023728;
    }
    else
    {
      std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)&v15, Ptr);
      _m_prefetchw((const void *)v15);
      if ( !_InterlockedOr((volatile signed __int32 *)v15, 0) )
      {
        v4 = 1;
        v20 = 1;
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v22, (__int64 *)(v15 + 32));
      }
      try
      {
        std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase(v6, &v14, (__int64)Ptr);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x159E,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v9);
        v3 = 0;
        v2 = this;
        v4 = v20;
      }
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      if ( v4 )
      {
        v10 = (*(__int64 (__fastcall **)(PVOID, __int64))(*(_QWORD *)v2[62].Ptr + 32LL))(v2[62].Ptr, v22);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            5539LL,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v10);
      }
      v11 = NotesManager::_RemoveFromPresentationRegistration((NotesManager *)v2, (const struct ViewInfo *)v15);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5542LL,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v11);
      if ( *((_QWORD *)&v15 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v15 + 1));
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v3;
}
