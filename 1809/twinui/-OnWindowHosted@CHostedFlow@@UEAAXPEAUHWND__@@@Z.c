/*
 * XREFs of ?OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z @ 0x1800F9410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BB9C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F85CC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 */

void __fastcall CHostedFlow::OnWindowHosted(CHostedFlow *this, HWND a2)
{
  char *v3; // rsi
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
  __int64 v9; // [rsp+28h] [rbp-28h]
  __int128 v10; // [rsp+30h] [rbp-20h]
  __int128 v11; // [rsp+30h] [rbp-20h]
  void *v12; // [rsp+70h] [rbp+20h] BYREF
  void *v13; // [rsp+80h] [rbp+30h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( (int)AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 56), &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &v13) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 80LL))(v13);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  if ( (int)AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 64), &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v12) >= 0 )
  {
    LODWORD(v9) = 0;
    v3 = (char *)this - 24;
    v4 = 0LL;
    *(_QWORD *)&v10 = v3;
    *((_QWORD *)&v10 + 1) = CHostedFlow::_OnDestroyEvent;
    v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v5);
      *v6 = &off_180463CB8;
      v4 = v6;
      *((_OWORD *)v6 + 1) = v10;
      v6[4] = v9;
      (*(void (__fastcall **)(void *, _QWORD *))(*(_QWORD *)v12 + 320LL))(v12, v6);
    }
    LODWORD(v9) = 0;
    *(_QWORD *)&v11 = v3;
    *((_QWORD *)&v11 + 1) = CHostedFlow::_OnDismissEvent;
    v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v7);
      *v8 = &off_180463CB8;
      *((_OWORD *)v8 + 1) = v11;
      v8[4] = v9;
      (*(void (__fastcall **)(void *, _QWORD *))(*(_QWORD *)v12 + 168LL))(v12, v8);
      (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
    }
    if ( v4 )
      (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
}
