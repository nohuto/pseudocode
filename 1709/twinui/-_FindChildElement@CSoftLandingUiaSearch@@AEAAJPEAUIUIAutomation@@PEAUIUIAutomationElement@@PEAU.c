/*
 * XREFs of ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1804071E8
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1804071E8 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x18040766C (-_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1804069E4 (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1804071E8 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::_FindChildElement(
        CSoftLandingUiaSearch *this,
        IUIAutomation *pUIA,
        IUIAutomationElement *parent,
        IObjectCollection *pQueryCollection,
        unsigned int index,
        IUIAutomationElement **ppElementFirstFound)
{
  HRESULT v8; // eax
  int v9; // ebx
  unsigned int v10; // edx
  IUIAutomationTreeWalker *ptr; // rbx
  int v12; // edi
  unsigned int v13; // ebx
  IUIAutomationTreeWalker *v14; // rbx
  IUIAutomationElement *v15; // rax
  unsigned int collectionCount; // [rsp+30h] [rbp-38h] BYREF
  unsigned int i; // [rsp+34h] [rbp-34h]
  Microsoft::WRL::ComPtr<IUIAutomationElement> spElement; // [rsp+38h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationTreeWalker> walker; // [rsp+40h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<ISoftLandingQueryEntry> spQueryEntry; // [rsp+48h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationElement> spFirstFound; // [rsp+50h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationElement> spNextElement; // [rsp+58h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+20h]

  spFirstFound.ptr_ = 0LL;
  spQueryEntry.ptr_ = 0LL;
  *ppElementFirstFound = 0LL;
  if ( pQueryCollection->GetCount(pQueryCollection, &collectionCount) < 0
    || index >= collectionCount
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spQueryEntry),
        pQueryCollection->GetAt(
          pQueryCollection,
          index,
          &GUID_9fd4eeea_77f5_4888_8247_e852c4d92770,
          (void **)&spQueryEntry) < 0)
    || spQueryEntry.ptr_->IsEmpty(spQueryEntry.ptr_)
    || spQueryEntry.ptr_->IsRootElement(spQueryEntry.ptr_) )
  {
    v9 = -2147024809;
    goto LABEL_27;
  }
  walker.ptr_ = 0LL;
  if ( !this->useRawUiaTreeWalker )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&walker);
    v8 = pUIA->get_ControlViewWalker(pUIA, (IUIAutomationTreeWalker **)&walker);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 257;
      goto LABEL_11;
    }
LABEL_12:
    ptr = walker.ptr_;
    spElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spElement);
    v9 = ptr->GetFirstChildElement(ptr, parent, &spElement.ptr_);
    if ( v9 >= 0 )
    {
      v12 = -2147319765;
      v13 = collectionCount - 1;
      for ( i = collectionCount - 1; ; v13 = i )
      {
        if ( !spElement.ptr_ )
          goto LABEL_22;
        if ( ElementIsValid(spQueryEntry.ptr_, spElement.ptr_) )
        {
          if ( index == v13 )
          {
            Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
              (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spFirstFound,
              (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spElement);
LABEL_21:
            v15 = spFirstFound.ptr_;
            spFirstFound.ptr_ = 0LL;
            v12 = 0;
            *ppElementFirstFound = v15;
LABEL_22:
            v9 = v12;
            goto LABEL_23;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFirstFound);
          if ( CSoftLandingUiaSearch::_FindChildElement(
                 this,
                 pUIA,
                 spElement.ptr_,
                 pQueryCollection,
                 index + 1,
                 &spFirstFound.ptr_) >= 0 )
            goto LABEL_21;
        }
        spNextElement.ptr_ = 0LL;
        v14 = walker.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNextElement);
        v9 = v14->GetNextSiblingElement(v14, spElement.ptr_, &spNextElement.ptr_);
        if ( v9 < 0 )
          break;
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
          (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spElement,
          (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spNextElement);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNextElement);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNextElement);
    }
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spElement);
    goto LABEL_24;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&walker);
  v8 = pUIA->get_RawViewWalker(pUIA, (IUIAutomationTreeWalker **)&walker);
  v9 = v8;
  if ( v8 >= 0 )
    goto LABEL_12;
  v10 = 253;
LABEL_11:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
    v8);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&walker);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spQueryEntry);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFirstFound);
  return (unsigned int)v9;
}
