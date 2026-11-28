/*
 * XREFs of ?_CreateActivatedEventArgs@@YAJPEAUHSTRING__@@PEAUIShellItemArray@@PEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@@Z @ 0x1801C9E64
 * Callers:
 *     ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801C9798 (-_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CFileActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_0f019ea8ed54d5abedb416214c35a9fa___ @ 0x1801C7808 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CFileActivatedEventArgs_Windows--A.c)
 */

__int64 __fastcall _CreateActivatedEventArgs(
        HSTRING hstrVerb,
        IShellItemArray *pShellItemArray,
        Windows::ApplicationModel::Activation::IActivatedEventArgs **ppActivatedEventArgs)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  IUnknown *v6; // rdx
  CMarshaledInterface::CMarshalStream *v7; // rcx
  HRESULT v8; // edx
  _APTTYPE v9; // ecx
  int v10; // ebx
  Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_0f019ea8ed54d5abedb416214c35a9fa> dwCallingContext; // [rsp+20h] [rbp-10h] BYREF
  const wchar_t *pszVerb; // [rsp+58h] [rbp+28h] BYREF
  CMarshalInterfaceOnce<IShellItemArray> marshal; // [rsp+60h] [rbp+30h] BYREF
  IUnknown *v15; // [rsp+68h] [rbp+38h] BYREF

  *ppActivatedEventArgs = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&marshal);
  ptr = marshal._spMarshaledInterface._spMarshal.ptr_;
  LODWORD(pszVerb) = 1;
  v15 = v6;
  if ( marshal._spMarshaledInterface._spMarshal.ptr_ )
  {
    marshal._spMarshaledInterface._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
    v7 = marshal._spMarshaledInterface._spMarshal.ptr_;
    if ( marshal._spMarshaledInterface._spMarshal.ptr_ )
    {
      marshal._spMarshaledInterface._spMarshal.ptr_ = 0LL;
      v7->Release(v7);
    }
  }
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          &marshal._spMarshaledInterface._spMarshal.ptr_,
          &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
          &v15,
          (MARSHAL_KIND *)&pszVerb);
  if ( v10 >= 0 )
  {
    if ( hstrVerb )
      pszVerb = WindowsGetStringRawBuffer(hstrVerb, 0LL);
    else
      pszVerb = 0LL;
    dwCallingContext.tParam1 = &marshal;
    dwCallingContext.tParam2 = &pszVerb;
    v10 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CFileActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_0f019ea8ed54d5abedb416214c35a9fa___(
            v9,
            v8,
            ppActivatedEventArgs,
            &dwCallingContext);
  }
  CMarshaledInterface::~CMarshaledInterface(&marshal._spMarshaledInterface);
  return (unsigned int)v10;
}
