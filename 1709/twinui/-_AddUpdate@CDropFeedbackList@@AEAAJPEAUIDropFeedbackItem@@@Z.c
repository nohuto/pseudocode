/*
 * XREFs of ?_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z @ 0x1804570E8
 * Callers:
 *     ?Close@CDropFeedbackList@@UEAAJK@Z @ 0x1804567B0 (-Close@CDropFeedbackList@@UEAAJK@Z.c)
 *     ?DragFadeIn@CDropFeedbackList@@UEAAJKPEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z @ 0x180456920 (-DragFadeIn@CDropFeedbackList@@UEAAJKPEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z.c)
 *     ?DragFadeOut@CDropFeedbackList@@UEAAJKW4DROP_FEEDBACK_FLAGS@@@Z @ 0x1804569D0 (-DragFadeOut@CDropFeedbackList@@UEAAJKW4DROP_FEEDBACK_FLAGS@@@Z.c)
 *     ?Fade@CDropFeedbackList@@UEAAJKMW4DROP_FEEDBACK_FLAGS@@@Z @ 0x180456A90 (-Fade@CDropFeedbackList@@UEAAJKMW4DROP_FEEDBACK_FLAGS@@@Z.c)
 *     ?Slide@CDropFeedbackList@@UEAAJKW4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z @ 0x180456EF0 (-Slide@CDropFeedbackList@@UEAAJKW4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z.c)
 *     ?Zoom@CDropFeedbackList@@UEAAJKPEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z @ 0x180457030 (-Zoom@CDropFeedbackList@@UEAAJKPEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CDropFeedbackList::_AddUpdate(CDropFeedbackList *this, IAppLayoutItem *pItem)
{
  unsigned __int64 celem; // r15
  int v5; // edi
  unsigned __int64 v6; // rsi
  IDropFeedbackItem *ptr; // rcx
  IDropFeedbackItem *v8; // rcx
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<IDropFeedbackItem> *parray; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v11; // r8
  unsigned __int64 v12; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v13; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v15; // [rsp+40h] [rbp+8h] BYREF

  celem = this->_rgItems._celem;
  v5 = -2147467259;
  v6 = 0LL;
  do
  {
    if ( v6 >= celem )
      break;
    ptr = this->_rgItems._parray[v6].ptr_;
    if ( ptr->GetAction(ptr) == DFA_UPDATE )
    {
      v8 = this->_rgItems._parray[v6].ptr_;
      v9 = v8->GetID(v8);
      if ( v9 == ((unsigned int (__fastcall *)(IAppLayoutItem *))pItem->GetMinWidthSafe)(pItem) )
      {
        parray = this->_rgItems._parray;
        if ( (IAppLayoutItem *)parray[v6].ptr_ != pItem )
        {
          v15.ptr_ = pItem;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
          v15.ptr_ = (IAppLayoutItem *)parray[v6].ptr_;
          parray[v6].ptr_ = (IDropFeedbackItem *)pItem;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v15);
        }
        v5 = 0;
      }
    }
    ++v6;
  }
  while ( v5 < 0 );
  if ( v5 < 0 )
  {
    v15.ptr_ = pItem;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
    v12 = this->_rgItems._celem;
    v5 = 0;
    if ( v12 != this->_rgItems._celemCapacity
      || (v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                 (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgItems,
                 v12 + 1,
                 v11),
          v5 >= 0) )
    {
      v13 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_rgItems._parray[this->_rgItems._celem++];
      if ( v13 )
      {
        v13->ptr_ = 0LL;
        if ( v13 != &v15 )
        {
          v15.ptr_ = 0LL;
          v13->ptr_ = pItem;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v15);
  }
  return (unsigned int)v5;
}
