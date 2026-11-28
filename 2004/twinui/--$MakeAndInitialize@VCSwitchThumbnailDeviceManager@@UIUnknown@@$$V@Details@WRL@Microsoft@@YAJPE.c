/*
 * XREFs of ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180026594
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSwitchThumbnailDeviceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180026520 (-CreateInstance@-$SimpleClassFactory@VCSwitchThumbnailDeviceManager@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18002791C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??0CSwitchThumbnailDeviceManager@@QEAA@XZ @ 0x180028380 (--0CSwitchThumbnailDeviceManager@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180083574 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailDeviceManager,IUnknown,>(_QWORD *a1)
{
  CSwitchThumbnailDeviceManager *v2; // rax
  CSwitchThumbnailDeviceManager *v3; // rdi
  int v4; // eax
  int v5; // ebx
  _OWORD v7[2]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a1 = 0LL;
  v2 = (CSwitchThumbnailDeviceManager *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CSwitchThumbnailDeviceManager::CSwitchThumbnailDeviceManager(v2);
    *((_DWORD *)v3 + 65) = 0;
    v7[0] = xmmword_180488360;
    v7[1] = 0LL;
    v4 = CImmersiveShellComponent::RegisterServiceInformation(
           (CSwitchThumbnailDeviceManager *)((char *)v3 + 24),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v7,
           1u);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x180,
        (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v4,
        (int)v3);
    }
    else
    {
      if ( (*((_BYTE *)v3 + 260) & 1) != 0 )
        CSwitchThumbnailDeviceManager::_EnsureDevice(v3);
      v5 = 0;
    }
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(CSwitchThumbnailDeviceManager *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    (*(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
