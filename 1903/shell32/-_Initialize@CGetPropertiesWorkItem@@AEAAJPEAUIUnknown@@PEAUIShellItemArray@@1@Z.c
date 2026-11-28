/*
 * XREFs of ?_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z @ 0x180007A78
 * Callers:
 *     ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180007998 (-CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180007C68 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::_Initialize(
        LPITEMIDLIST *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IShellItemArray *a4)
{
  HRESULT v7; // ebx
  struct IShellItemArray *v9; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v7 = IUnknown_QueryService(a2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v7 >= 0 )
  {
    v7 = SHGetIDListFromObject((IUnknown *)ppvOut, this + 9);
    if ( v7 >= 0 )
    {
      if ( a3 )
      {
        v10 = 1;
        v9 = a3;
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(this + 10);
        v7 = ((__int64 (__fastcall *)(LPITEMIDLIST *, GUID *, struct IShellItemArray **, int *))Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>)(
               this + 10,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               &v9,
               &v10);
      }
      if ( v7 >= 0 && a4 )
      {
        v10 = 1;
        v9 = a4;
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(this + 12);
        v7 = ((__int64 (__fastcall *)(LPITEMIDLIST *, GUID *, struct IShellItemArray **, int *))Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>)(
               this + 12,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               &v9,
               &v10);
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  return (unsigned int)v7;
}
