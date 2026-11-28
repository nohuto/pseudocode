/*
 * XREFs of ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x180555C70
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_24acb74f4d409f0c5ee84feeb4e32dec___::Run @ 0x1801181E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_24acb74f4d409f0c5ee84feeb4e32dec___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800237C8 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003E97C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800964D8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::SendNotificationTask(__int64 a1, int a2)
{
  __int64 *v2; // rsi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  LPVOID v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  int v13; // [rsp+40h] [rbp-19h] BYREF
  __int64 v14; // [rsp+48h] [rbp-11h]
  __int64 v15; // [rsp+50h] [rbp-9h]
  LPVOID v16; // [rsp+58h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+7h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp+Fh] BYREF
  unsigned int v19; // [rsp+70h] [rbp+17h] BYREF
  CLSID pclsid; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = (__int64 *)(a1 + 248);
  if ( *(_QWORD *)(a1 + 248) )
    goto LABEL_18;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v16 = 0LL;
    if ( *(_BYTE *)(a1 + 233) )
    {
      v7 = CLSIDFromString(L"{2e7c0a19-0438-41e9-81e3-3ad3d64f55ba}", &pclsid);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 692LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      v7 = _SHCoCreateInstance(&pclsid, 0LL, 4u, 1, 1u, &GUID_8d7b2ba7_db05_46a8_823c_d2b6de08ee91, &v16);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 694LL;
        goto LABEL_15;
      }
    }
    else
    {
      v9 = ppv;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, LPVOID *))(*(_QWORD *)v9 + 56LL))(
             v9,
             *(_QWORD *)(a1 + 8),
             &GUID_8d7b2ba7_db05_46a8_823c_d2b6de08ee91,
             &v16);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 698LL;
        goto LABEL_15;
      }
    }
    *(_QWORD *)&pclsid.Data1 = v16;
    v19 = 2;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(v2);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           v2,
           (__int64)&GUID_8d7b2ba7_db05_46a8_823c_d2b6de08ee91,
           &pclsid,
           &v19);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 701LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)(a1 + 240));
    v7 = SHGetThreadRef((IUnknown **)(a1 + 240));
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 702LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
LABEL_18:
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    v10 = CMarshaledInterface::_Unmarshal(
            (CMarshaledInterface *)v2,
            &GUID_8d7b2ba7_db05_46a8_823c_d2b6de08ee91,
            (void **)&pUnk,
            0);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v14 = *(_QWORD *)(a1 + 8);
      v15 = *(_QWORD *)(a1 + 32);
      v13 = a2;
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v10 = ((__int64 (__fastcall *)(IUnknown *, int *))pUnk->lpVtbl[1].QueryInterface)(pUnk, &v13);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v6 = 0;
        goto LABEL_24;
      }
      v11 = 710LL;
    }
    else
    {
      v11 = 706LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v10);
LABEL_24:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2AD,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v5);
LABEL_16:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  return v6;
}
