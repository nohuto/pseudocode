/*
 * XREFs of ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18000EE50
 * Callers:
 *     <none>
 * Callees:
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x18000EF3C (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x18000F1CC (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18000FB4C (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18000FC74 (-_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AB168 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGetPropertiesWorkItem::DoWork(struct IUnknown **this)
{
  int PropertyDescriptionList; // edi
  __int64 v3; // rcx
  struct IPropertyStore *v5; // [rsp+30h] [rbp-28h] BYREF
  struct IPropertyDescriptionList *v6[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &StatusBarModule_GetPropertiesWorkItemDoWork_Start);
  v5 = 0LL;
  PropertyDescriptionList = CGetPropertiesWorkItem::_InitializeWork((CGetPropertiesWorkItem *)this, &v5);
  if ( PropertyDescriptionList < 0 )
    goto LABEL_14;
  if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
  {
    v6[0] = 0LL;
    PropertyDescriptionList = CGetPropertiesWorkItem::_CreatePropertyDescriptionList(
                                (CGetPropertiesWorkItem *)this,
                                v5,
                                v6);
    if ( PropertyDescriptionList >= 0 && (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
      CGetPropertiesWorkItem::_CachePropertyList((CGetPropertiesWorkItem *)this, v5, v6[0]);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v6);
  }
  if ( PropertyDescriptionList < 0 || !(unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
LABEL_14:
    ATL::AtlComPtrAssign(this + 17, 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v3, &StatusBarModule_GetPropertiesWorkItemDoWork_Stop);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v5);
  return (unsigned int)PropertyDescriptionList;
}
