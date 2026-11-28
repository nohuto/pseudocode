/*
 * XREFs of ?Navigate@CDragVisualAcc@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x18045F650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18015F68C (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 */

__int64 __fastcall CDragVisualAcc::Navigate(
        CDragVisualAcc *this,
        NavigateDirection direction,
        IRawElementProviderFragment **ppRetVal)
{
  IPlaceModeButtonAcc *ptr; // rbx
  int v5; // edx
  Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> *parray; // rdx
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets; // rdx
  Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> spFragment; // [rsp+30h] [rbp+8h] BYREF

  *ppRetVal = 0LL;
  if ( *(_DWORD *)&this->gap28 != 2 )
    return 0LL;
  ptr = 0LL;
  spFragment.ptr_ = 0LL;
  v5 = direction - 3;
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      parray = this->_rgButtons._parray;
      if ( parray )
      {
        rgBuckets = (CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *)(&this->_htAppNames._rgBuckets->_value + (_QWORD)parray - 3);
LABEL_8:
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
          &spFragment,
          (const Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> *)rgBuckets);
        ptr = spFragment.ptr_;
        if ( !spFragment.ptr_ )
          return 0LL;
        spFragment.ptr_->QueryInterface(spFragment.ptr_, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87, (void **)ppRetVal);
      }
    }
  }
  else if ( this->_rgButtons._parray )
  {
    rgBuckets = this->_htAppNames._rgBuckets;
    goto LABEL_8;
  }
  if ( ptr )
    ptr->Release(ptr);
  return 0LL;
}
