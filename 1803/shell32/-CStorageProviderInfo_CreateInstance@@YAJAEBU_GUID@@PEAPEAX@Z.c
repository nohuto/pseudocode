/*
 * XREFs of ?CStorageProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180023A9C
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004C6B4 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ??0CStorageProviderInfo@@QEAA@XZ @ 0x180026A60 (--0CStorageProviderInfo@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x180026BB0 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStorageProviderInfo@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180028270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStorageProvider.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStorageProviderInfo@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800282F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStorageP.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStorageProviderInfo_CreateInstance(const struct _GUID *a1, void **a2)
{
  __int64 (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rbx
  unsigned int v4; // edi
  CStorageProviderInfo *v5; // rax
  CStorageProviderInfo *v6; // rax
  __int64 (__fastcall *v7)(_QWORD, GUID *, void **); // rax
  unsigned int Interface; // eax
  void (__fastcall *v9)(_QWORD); // rax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, void **); // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = 0LL;
  v11 = 0LL;
  v4 = -2147024882;
  v5 = (CStorageProviderInfo *)operator new(0x130uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CStorageProviderInfo::CStorageProviderInfo(v5);
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(&v11, v6);
    v3 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v11;
    if ( !v11 )
      return v4;
    v7 = **v11;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStorageProviderInfo>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStorageProviderInfo>::QueryInterface(
                    v11,
                    &GUID_978828a7_a119_403f_a326_59f828bf5c0f,
                    a2);
    else
      Interface = v7(v11, &GUID_978828a7_a119_403f_a326_59f828bf5c0f, a2);
    v4 = Interface;
  }
  if ( v3 )
  {
    v9 = (void (__fastcall *)(_QWORD))(*v3)[2];
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStorageProviderInfo>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStorageProviderInfo>::Release(v3);
    else
      v9(v3);
  }
  return v4;
}
