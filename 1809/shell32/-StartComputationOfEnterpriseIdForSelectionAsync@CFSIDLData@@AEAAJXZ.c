/*
 * XREFs of ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x1802635F4
 * Callers:
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x180262724 (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180263420 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18002313C (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800538EC (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18007BF28 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18010D22C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z @ 0x180261670 (--$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_de96daa4e00ebfe4e9b1ace15f06c625___ @ 0x180261784 (Windows--Internal--ComTaskPool--QueueTask__lambda_de96daa4e00ebfe4e9b1ace15f06c625___.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1802618C0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 */

__int64 __fastcall CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync(CFSIDLData *this)
{
  wil::details **v1; // rsi
  int v3; // eax
  signed int LastErrorFailHr; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  IUnknown *v10; // rbx
  __int64 *v11; // rax
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  wil::details *v15; // rcx
  wil::details *v16; // rbx
  __int64 v17; // rcx
  signed int v18; // eax
  _QWORD *v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rcx
  _QWORD *v23; // rcx
  __int64 *v24; // [rsp+30h] [rbp-50h] BYREF
  __int64 v25; // [rsp+38h] [rbp-48h] BYREF
  _QWORD *v26; // [rsp+40h] [rbp-40h]
  wil::details *v27; // [rsp+48h] [rbp-38h]
  char *v28; // [rsp+50h] [rbp-30h]
  _QWORD *v29; // [rsp+58h] [rbp-28h] BYREF
  __int64 v30; // [rsp+60h] [rbp-20h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp-18h] BYREF
  int v32; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v1 = (wil::details **)((char *)this + 2104);
  if ( !*((_QWORD *)this + 263) )
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v30);
    v3 = STORAGE_SHCreateShellItemArrayFromDataObject(this, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v30);
    LastErrorFailHr = v3;
    if ( v3 < 0 )
    {
      v5 = (unsigned int)v3;
      v6 = 904LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
        (const char *)v5);
LABEL_28:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v30);
      return (unsigned int)LastErrorFailHr;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v30 + 56LL))(v30, &v32);
    LastErrorFailHr = v7;
    if ( v7 < 0 )
    {
      v5 = (unsigned int)v7;
      v6 = 906LL;
      goto LABEL_8;
    }
    if ( !v32 )
    {
      LastErrorFailHr = -2147024809;
      v6 = 907LL;
      v5 = 2147942487LL;
      goto LABEL_8;
    }
    pUnk = 0LL;
    v8 = v30;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v8 + 64LL))(v8, 0LL, &pUnk);
    LastErrorFailHr = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        909LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
        (const char *)(unsigned int)v9);
LABEL_27:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
      goto LABEL_28;
    }
    v29 = 0LL;
    v10 = pUnk;
    v24 = (__int64 *)&v29;
    v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v24);
    v12 = Microsoft::WRL::AsAgile<IShellItem>(v10, (IAgileReference **)v11);
    LastErrorFailHr = v12;
    if ( v12 < 0 )
    {
      v13 = (unsigned int)v12;
      v14 = 913LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
        (const char *)v13);
      goto LABEL_25;
    }
    if ( wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::try_create(
           v1,
           1,
           0LL) )
    {
      LastErrorFailHr = 0;
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v15);
    }
    if ( LastErrorFailHr < 0 )
    {
      v13 = (unsigned int)LastErrorFailHr;
      v14 = 916LL;
      goto LABEL_18;
    }
    v16 = *v1;
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v24, (__int64)this);
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v25, (__int64)v24);
    v17 = (__int64)v29;
    v26 = v29;
    if ( v29 )
      (*(void (__fastcall **)(_QWORD *))(*v29 + 8LL))(v29);
    v27 = v16;
    v28 = (char *)this + 2096;
    v18 = Windows::Internal::ComTaskPool::QueueTask__lambda_de96daa4e00ebfe4e9b1ace15f06c625___(v17, &v25);
    v19 = v26;
    LastErrorFailHr = v18;
    if ( v26 )
    {
      v20 = *v26;
      v26 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(v20 + 16))(v19);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
    if ( LastErrorFailHr < 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
        v1,
        0LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        929LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v24);
LABEL_25:
      v21 = v29;
      if ( v29 )
      {
        v29 = 0LL;
        (*(void (__fastcall **)(_QWORD *))(*v21 + 16LL))(v21);
      }
      goto LABEL_27;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v24);
    v23 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v23 + 16LL))(v23);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v30);
  }
  return 0LL;
}
