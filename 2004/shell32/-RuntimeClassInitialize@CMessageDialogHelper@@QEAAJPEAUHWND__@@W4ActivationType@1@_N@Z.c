/*
 * XREFs of ?RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N@Z @ 0x180358268
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x180356578 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Mi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AAFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CMessageDialogHelper::RuntimeClassInitialize(__int64 a1, __int64 a2, int a3)
{
  HRESULT ActivationFactory; // esi
  int (__fastcall ***v7)(LPVOID, GUID *, __int64 *); // rbx
  __int64 v8; // rbx
  int (__fastcall *v9)(LPVOID, GUID *, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, _QWORD, _QWORD); // rdi
  int (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v18; // rax
  int (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // rbx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h]
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  int (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-20h] BYREF
  __int64 v26; // [rsp+68h] [rbp-18h] BYREF

  ActivationFactory = -2147418113;
  v7 = 0LL;
  ppv = 0LL;
  if ( a3 == 1 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    ActivationFactory = CoCreateInstance(
                          &CLSID_IsolatedMessageDialogFactory,
                          0LL,
                          4u,
                          &GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2,
                          &ppv);
    v7 = (int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
  }
  if ( !a3 || ActivationFactory == -2147221164 )
  {
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.Popups.MessageDialog",
      0x20u,
      0x1Fu);
    v8 = v22;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    ActivationFactory = RoGetActivationFactory(v8, &GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2, &ppv);
    v7 = (int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
  }
  if ( ActivationFactory >= 0 )
  {
    v24 = 0LL;
    v26 = 0LL;
    v9 = **v7;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    if ( v9(v7, &GUID_b83e0e2f_5dfd_4492_acb4_e96c848b6fab, &v26) >= 0 && (v10 = v26) != 0 )
    {
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v26 + 48LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
      ActivationFactory = v11(v10, (unsigned int)a2, 0LL, 0LL, &v24);
    }
    else
    {
      v12 = ppv;
      v13 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 48LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
      ActivationFactory = v13(v12, 0LL, &v24);
      if ( ActivationFactory < 0 )
      {
LABEL_23:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
        goto LABEL_24;
      }
      if ( a2 )
      {
        v23 = 0LL;
        v14 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
        v15 = **v24;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
        if ( v15(v14, &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1, &v23) >= 0 )
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 24LL))(v23, a2);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
      }
    }
    if ( ActivationFactory >= 0 )
    {
      v23 = 0LL;
      v16 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
      v17 = **v24;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
      if ( v17(v16, &GUID_6a193f22_6d3e_4803_b595_a581906c929b, &v23) >= 0 )
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 24LL))(v23, 1LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
      if ( ActivationFactory >= 0 )
      {
        v18 = *(_QWORD *)(a1 + 72);
        v19 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
        if ( (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v18 != v24 )
        {
          if ( v24 )
          {
            ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v24)[1])(v24);
            v18 = *(_QWORD *)(a1 + 72);
          }
          v23 = v18;
          *(_QWORD *)(a1 + 72) = v19;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
        }
      }
    }
    goto LABEL_23;
  }
LABEL_24:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ActivationFactory;
}
