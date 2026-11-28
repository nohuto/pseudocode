/*
 * XREFs of ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180410C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800298E8 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x180036418 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800364CC (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800A62E8 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x180410EE0 (-GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CReadingPaneHostUpdateWorkItem::DoWork(CReadingPaneHostUpdateWorkItem *this)
{
  int PreviewItemFromArray; // ebx
  const struct _GUID *v3; // rdx
  void *v5; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-28h] BYREF
  void *v7; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItemArray *v8; // [rsp+38h] [rbp-18h] BYREF

  GIT_RegisterProgress(
    *((_DWORD *)this + 21),
    (__int64)&GUID_7dc63744_308a_41b0_b21f_52e7edbce935,
    (unsigned int *)this + 22);
  v8 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    PreviewItemFromArray = CMarshaledInterface::_Unmarshal(
                             (CReadingPaneHostUpdateWorkItem *)((char *)this + 64),
                             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                             (void **)&v8,
                             1);
    if ( PreviewItemFromArray >= 0 )
    {
      v7 = 0LL;
      PreviewItemFromArray = GetPreviewItemFromArray(v8, v3, &v7);
      if ( PreviewItemFromArray >= 0 )
      {
        v6 = 1;
        v5 = v7;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 9);
        PreviewItemFromArray = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                 (__int64 *)this + 9,
                                 (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &v5,
                                 &v6);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
    }
  }
  else
  {
    PreviewItemFromArray = -2147467259;
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 21), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, *((_DWORD *)this + 22));
  *((_DWORD *)this + 20) = PreviewItemFromArray >= 0;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
  return 0LL;
}
