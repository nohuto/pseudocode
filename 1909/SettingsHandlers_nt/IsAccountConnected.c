/*
 * XREFs of IsAccountConnected @ 0x1800889EC
 * Callers:
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x1801DF74C (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstance_0 @ 0x18001A1E4 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A2C9C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@UI.c)
 */

char __fastcall IsAccountConnected(_QWORD *a1)
{
  char v2; // si
  LPVOID v3; // rbx
  _QWORD *v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rax
  LPVOID ppv[2]; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v12; // [rsp+68h] [rbp+28h] BYREF
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF

  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  v2 = 1;
  if ( CoCreateInstance_0(
         &CLSID_ConnectedAccountServicesFactory,
         0LL,
         1u,
         &GUID_e07a4796_33a3_4b2c_9584_c5411f166a2a,
         ppv) < 0 )
    goto LABEL_8;
  v13 = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(*a1, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v13) < 0 )
    goto LABEL_7;
  v3 = ppv[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  if ( (*(int (__fastcall **)(LPVOID, __int64, _QWORD **))(*(_QWORD *)v3 + 32LL))(v3, v13, &v12) < 0
    || (v4 = v12,
        v5 = *v12,
        v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUnknown>>(&v14),
        (*(int (__fastcall **)(_QWORD *, GUID *, __int64))(v5 + 40))(v4, &GUID_00000000_0000_0000_c000_000000000046, v6) < 0)
    && (v7 = v12,
        v8 = *v12,
        v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUnknown>>(&v14),
        (*(int (__fastcall **)(_QWORD *, GUID *, __int64))(v8 + 48))(v7, &GUID_00000000_0000_0000_c000_000000000046, v9) < 0) )
  {
LABEL_7:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
LABEL_8:
    v2 = 0;
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return v2;
}
