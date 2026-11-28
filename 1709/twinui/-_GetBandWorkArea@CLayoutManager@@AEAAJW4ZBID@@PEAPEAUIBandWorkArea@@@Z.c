/*
 * XREFs of ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180059790
 * Callers:
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800590F0 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800595D0 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     ?RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1802CBDA0 (-RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1802CBE30 (-RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::_GetBandWorkArea(CLayoutManager *this, ZBID zbid, IBandWorkArea **ppBWA)
{
  CSRWLock *p_rwBandWorkAreas; // rbp
  unsigned __int64 v7; // rbx
  int v8; // edi
  IBandWorkArea *ptr; // rcx
  Microsoft::WRL::ComPtr<IBandWorkArea> *parray; // rax
  IBandWorkArea *v12; // rdi
  Microsoft::WRL::ComPtr<IBandWorkArea> spCur; // [rsp+40h] [rbp+8h] BYREF

  *ppBWA = 0LL;
  p_rwBandWorkAreas = &this->_rwBandWorkAreas;
  AcquireSRWLockShared(&this->_rwBandWorkAreas.m_SRWLock);
  v7 = 0LL;
  v8 = -2147024809;
  do
  {
    if ( v7 >= this->_rgWorkAreas._celem )
      break;
    ptr = this->_rgWorkAreas._parray[v7].ptr_;
    if ( ptr->GetBandID(ptr) == zbid )
    {
      parray = this->_rgWorkAreas._parray;
      v12 = parray[v7].ptr_;
      if ( v12 )
        v12->AddRef(parray[v7].ptr_);
      spCur.ptr_ = 0LL;
      *ppBWA = v12;
      v8 = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCur);
    }
    ++v7;
  }
  while ( v8 < 0 );
  ReleaseSRWLockShared(&p_rwBandWorkAreas->m_SRWLock);
  return (unsigned int)v8;
}
