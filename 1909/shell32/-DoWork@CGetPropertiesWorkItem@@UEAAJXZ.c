/*
 * XREFs of ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180025290
 * Callers:
 *     <none>
 * Callees:
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x18002562C (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x1800258B4 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x180026214 (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1800264CC (-_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180043A5C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::DoWork(struct IUnknown **this)
{
  int v2; // edi
  __int64 v3; // rcx
  struct IPropertyStore *v5; // [rsp+20h] [rbp-28h] BYREF
  struct IPropertyDescriptionList *v6; // [rsp+28h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(this, &StatusBarModule_GetPropertiesWorkItemDoWork_Start);
  v5 = 0LL;
  v2 = CGetPropertiesWorkItem::_InitializeWork((CGetPropertiesWorkItem *)this, &v5);
  if ( v2 < 0 )
    goto LABEL_14;
  if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
  {
    v6 = 0LL;
    v2 = CGetPropertiesWorkItem::_CreatePropertyDescriptionList((CGetPropertiesWorkItem *)this, v5, &v6);
    if ( v2 >= 0 && (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
      CGetPropertiesWorkItem::_CachePropertyList((CGetPropertiesWorkItem *)this, v5, v6);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  }
  if ( v2 < 0 || !(unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
LABEL_14:
    ATL::AtlComPtrAssign(this + 17, 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v3, &StatusBarModule_GetPropertiesWorkItemDoWork_Stop);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  return (unsigned int)v2;
}
