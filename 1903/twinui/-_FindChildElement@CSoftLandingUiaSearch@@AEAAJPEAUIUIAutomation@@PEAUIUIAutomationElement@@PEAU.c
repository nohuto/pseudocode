/*
 * XREFs of ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803DF298
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803DF298 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x1803DF734 (-_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1803DE9AC (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803DF298 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::_FindChildElement(
        CSoftLandingUiaSearch *this,
        IUIAutomation *pUIA,
        IUIAutomationElement *parent,
        IObjectCollection *pQueryCollection,
        unsigned int index,
        IUIAutomationElement **ppElementFirstFound)
{
  IUIAutomationElement **v6; // r13
  unsigned int v11; // esi
  bool useRawUiaTreeWalker; // bl
  IUIAutomation_vtbl *v13; // rax
  HRESULT v14; // eax
  int v15; // ebx
  unsigned int v16; // edx
  IUIAutomationTreeWalker *ptr; // rbx
  int v18; // edi
  int v19; // r14d
  IUIAutomationTreeWalker *v20; // rbx
  IUIAutomationElement *v21; // rax
  Microsoft::WRL::ComPtr<IUIAutomationTreeWalker> walker; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ISoftLandingQueryEntry> spQueryEntry; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationElement> spFirstFound; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationElement> spNextElement; // [rsp+48h] [rbp-8h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  Microsoft::WRL::ComPtr<IUIAutomationElement> spElement; // [rsp+A8h] [rbp+58h] BYREF

  v6 = ppElementFirstFound;
  spFirstFound.ptr_ = 0LL;
  spQueryEntry.ptr_ = 0LL;
  *ppElementFirstFound = 0LL;
  if ( pQueryCollection->GetCount(pQueryCollection, (unsigned int *)&ppElementFirstFound) < 0
    || (v11 = index, index >= (unsigned int)ppElementFirstFound)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spQueryEntry),
        pQueryCollection->GetAt(
          pQueryCollection,
          v11,
          &GUID_9fd4eeea_77f5_4888_8247_e852c4d92770,
          (void **)&spQueryEntry) < 0)
    || spQueryEntry.ptr_->IsEmpty(spQueryEntry.ptr_)
    || spQueryEntry.ptr_->IsRootElement(spQueryEntry.ptr_) )
  {
    v15 = -2147024809;
    goto LABEL_27;
  }
  useRawUiaTreeWalker = this->useRawUiaTreeWalker;
  walker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&walker);
  v13 = pUIA->__vftable;
  if ( !useRawUiaTreeWalker )
  {
    v14 = v13->get_ControlViewWalker(pUIA, &walker.ptr_);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 257;
      goto LABEL_11;
    }
LABEL_12:
    ptr = walker.ptr_;
    spElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spElement);
    v15 = ptr->GetFirstChildElement(ptr, parent, &spElement.ptr_);
    if ( v15 >= 0 )
    {
      v18 = -2147319765;
      v19 = (_DWORD)ppElementFirstFound - 1;
      while ( 1 )
      {
        if ( !spElement.ptr_ )
          goto LABEL_22;
        if ( ElementIsValid(spQueryEntry.ptr_, spElement.ptr_) )
        {
          if ( v11 == v19 )
          {
            Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
              (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spFirstFound,
              (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spElement);
LABEL_21:
            v21 = spFirstFound.ptr_;
            spFirstFound.ptr_ = 0LL;
            v18 = 0;
            *v6 = v21;
LABEL_22:
            v15 = v18;
            goto LABEL_23;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFirstFound);
          if ( CSoftLandingUiaSearch::_FindChildElement(
                 this,
                 pUIA,
                 spElement.ptr_,
                 pQueryCollection,
                 v11 + 1,
                 &spFirstFound.ptr_) >= 0 )
            goto LABEL_21;
        }
        spNextElement.ptr_ = 0LL;
        v20 = walker.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNextElement);
        v15 = v20->GetNextSiblingElement(v20, spElement.ptr_, &spNextElement.ptr_);
        if ( v15 < 0 )
          break;
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
          (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spElement,
          (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spNextElement);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNextElement);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNextElement);
    }
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spElement);
    goto LABEL_24;
  }
  v14 = v13->get_RawViewWalker(pUIA, &walker.ptr_);
  v15 = v14;
  if ( v14 >= 0 )
    goto LABEL_12;
  v16 = 253;
LABEL_11:
  wil::details::in1diag3::Return_Hr(retaddr, v16, "shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp", v14);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&walker);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spQueryEntry);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFirstFound);
  return (unsigned int)v15;
}
