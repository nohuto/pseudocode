/*
 * XREFs of ?_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z @ 0x1800121F4
 * Callers:
 *     ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180022004 (-CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180021690 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::_Initialize(
        LPITEMIDLIST *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IShellItemArray *a4)
{
  HRESULT v7; // ebx
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF

  ppvOut = 0LL;
  v7 = IUnknown_QueryService(a2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v7 >= 0 )
  {
    v7 = SHGetIDListFromObject((IUnknown *)ppvOut, this + 9);
    if ( v7 >= 0 )
    {
      if ( a3 )
        v7 = CMarshaledInterface::Marshal(this + 10, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a3, 1LL);
      if ( v7 >= 0 && a4 )
        v7 = CMarshaledInterface::Marshal(this + 12, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a4, 1LL);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  return (unsigned int)v7;
}
