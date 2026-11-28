/*
 * XREFs of ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802D958C
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DF5D8 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A92D8 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x18027BDE0 (-erase@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802AC3F0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x1802DFE68 (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_CheckForClosingViewDestruction(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  unsigned int v3; // esi
  char v4; // r12
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v6; // r13
  __int64 *Ptr; // r14
  __int64 *v8; // rdi
  __int64 v10; // rbx
  RTL_SRWLOCK *SRWLock; // [rsp+20h] [rbp-68h]
  __int64 v12; // [rsp+30h] [rbp-58h] BYREF
  __int128 v13; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v16; // [rsp+A8h] [rbp+20h] BYREF

  v3 = 0;
  v4 = 0;
  v16 = 0LL;
  v13 = 0LL;
  v5 = this + 46;
  SRWLock = this + 46;
  AcquireSRWLockExclusive(this + 46);
  v6 = this + 47;
  Ptr = (__int64 *)this[47].Ptr;
  if ( Ptr == this[48].Ptr )
  {
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    return v3;
  }
  v8 = (__int64 *)this[48].Ptr;
  if ( Ptr != v8 )
  {
    do
    {
      if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*Ptr + 24), a2) )
        break;
      Ptr += 2;
    }
    while ( Ptr != v8 );
    v6 = this + 47;
  }
  if ( Ptr == this[48].Ptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15A3,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80070490LL);
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    return (unsigned int)-2147023728;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)&v13, Ptr);
  _m_prefetchw((const void *)v13);
  if ( !_InterlockedOr((volatile signed __int32 *)v13, 0) )
  {
    v4 = 1;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
      &v16,
      (__int64 *)(v13 + 32));
  }
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase((__int64)v6, &v12, (__int64)Ptr);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v10 = v16;
  if ( v4 )
    (*(void (__fastcall **)(PVOID, __int64))(*(_QWORD *)this[61].Ptr + 32LL))(this[61].Ptr, v16);
  NotesManager::_RemoveFromPresentationRegistration((NotesManager *)this, (const struct ViewInfo *)v13);
  if ( *((_QWORD *)&v13 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v13 + 1));
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return 0LL;
}
