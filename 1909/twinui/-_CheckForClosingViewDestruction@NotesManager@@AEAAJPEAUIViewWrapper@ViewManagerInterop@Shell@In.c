/*
 * XREFs of ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802F8B28
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FEAA0 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001DDC8 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x1802979CC (-erase@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C7B58 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x1802FF470 (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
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
  RTL_SRWLOCK *SRWLock; // [rsp+20h] [rbp-68h]
  __int64 v11; // [rsp+30h] [rbp-58h] BYREF
  __int128 v12; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v15; // [rsp+A8h] [rbp+20h] BYREF

  v3 = 0;
  v4 = 0;
  v15 = 0LL;
  v12 = 0LL;
  v5 = this + 48;
  SRWLock = this + 48;
  AcquireSRWLockExclusive(this + 48);
  v6 = this + 49;
  Ptr = (__int64 *)this[49].Ptr;
  if ( Ptr == this[50].Ptr )
  {
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
  }
  else
  {
    v8 = (__int64 *)this[50].Ptr;
    if ( Ptr != v8 )
    {
      do
      {
        if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*Ptr + 24), a2) )
          break;
        Ptr += 2;
      }
      while ( Ptr != v8 );
      v6 = this + 49;
    }
    if ( Ptr == this[50].Ptr )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1729,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)0x80070490LL);
      if ( v5 )
        ReleaseSRWLockExclusive(v5);
      v3 = -2147023728;
    }
    else
    {
      std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)&v12, Ptr);
      _m_prefetchw((const void *)v12);
      if ( !_InterlockedOr((volatile signed __int32 *)v12, 0) )
      {
        v4 = 1;
        Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(&v15, (__int64 *)(v12 + 32));
      }
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase((__int64)v6, &v11, (__int64)Ptr);
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      if ( v4 )
        (*(void (__fastcall **)(PVOID, __int64))(*(_QWORD *)this[65].Ptr + 32LL))(this[65].Ptr, v15);
      NotesManager::_RemoveFromPresentationRegistration((NotesManager *)this, (const struct ViewInfo *)v12);
      if ( *((_QWORD *)&v12 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v12 + 1));
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  return v3;
}
