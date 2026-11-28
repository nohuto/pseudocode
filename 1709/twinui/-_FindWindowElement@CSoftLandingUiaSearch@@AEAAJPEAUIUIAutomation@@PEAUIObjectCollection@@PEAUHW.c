/*
 * XREFs of ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x18040766C
 * Callers:
 *     ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18040745C (-_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1804071E8 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::_FindWindowElement(
        CSoftLandingUiaSearch *this,
        IUIAutomation *pUIA,
        IObjectCollection *pQueryCollection,
        HWND__ *hwnd,
        IUIAutomationElement **ppElement)
{
  HRESULT v9; // eax
  int ChildElement; // ebx
  unsigned int v11; // edx
  IUIAutomationElement *ptr; // rcx
  Microsoft::WRL::ComPtr<IUIAutomationElement> spWindowElement; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int collectionCount; // [rsp+58h] [rbp+10h] BYREF

  spWindowElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindowElement);
  v9 = pUIA->ElementFromHandle(pUIA, hwnd, (IUIAutomationElement **)&spWindowElement);
  ChildElement = v9;
  if ( v9 >= 0 )
  {
    v9 = pQueryCollection->GetCount(pQueryCollection, &collectionCount);
    ChildElement = v9;
    if ( v9 >= 0 )
    {
      if ( collectionCount == 1 )
      {
        ptr = spWindowElement.ptr_;
        spWindowElement.ptr_ = 0LL;
        *ppElement = ptr;
      }
      else
      {
        ChildElement = CSoftLandingUiaSearch::_FindChildElement(
                         this,
                         pUIA,
                         spWindowElement.ptr_,
                         pQueryCollection,
                         1u,
                         ppElement);
        if ( ChildElement < 0 )
          goto LABEL_10;
      }
      ChildElement = 0;
      goto LABEL_10;
    }
    v11 = 121;
  }
  else
  {
    v11 = 117;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v11,
    "shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
    v9);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindowElement);
  return (unsigned int)ChildElement;
}
