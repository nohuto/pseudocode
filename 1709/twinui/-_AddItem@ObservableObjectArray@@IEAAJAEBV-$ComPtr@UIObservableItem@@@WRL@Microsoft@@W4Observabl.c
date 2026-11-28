/*
 * XREFs of ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1800CEC58
 * Callers:
 *     ?_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z @ 0x1800BC318 (-_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z.c)
 *     ?RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800CF050 (-RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z @ 0x1800CF4C0 (-_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z.c)
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800D3614 (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ItemAdded@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x1802F2AF0 (-ItemAdded@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@ZW4ObservableArrayOperation@@1@Z @ 0x1800CE7D0 (-_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObserva.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservableItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservableItem@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservableItem@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800CEF24 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservableItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ObservableObjectArray::_AddItem(
        ObservableObjectArray *this,
        const Microsoft::WRL::ComPtr<IObservableItem> *spItem,
        unsigned __int64 operationType)
{
  unsigned __int64 celem; // rdx
  ObservableArrayOperation v5; // r14d
  Microsoft::WRL::ComPtr<IObservableItem> *v7; // rax
  IObservableItem *ptr; // rcx
  HRESULT v9; // eax
  HRESULT v10; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  celem = this->_rgItems._celem;
  v5 = (int)operationType;
  if ( celem == this->_rgItems._celemCapacity
    && (v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservableItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservableItem>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservableItem>>>::_EnsureCapacity(
                &this->_rgItems,
                celem + 1,
                operationType),
        v10 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2Eu,
      "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
      v10);
  }
  else
  {
    v7 = &this->_rgItems._parray[this->_rgItems._celem++];
    if ( v7 )
    {
      ptr = spItem->ptr_;
      v7->ptr_ = spItem->ptr_;
      if ( ptr )
        ptr->AddRef(ptr);
    }
    v9 = ObservableObjectArray::_FireNotification(
           this,
            IVirtualDesktopNotification::`vcall'{24,{flat}},
           v5,
           spItem->ptr_);
    v10 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x2Fu, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", v9);
  }
  return (unsigned int)v10;
}
