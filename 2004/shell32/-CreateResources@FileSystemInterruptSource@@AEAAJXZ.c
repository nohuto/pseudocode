/*
 * XREFs of ?CreateResources@FileSystemInterruptSource@@AEAAJXZ @ 0x18005DAD8
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z @ 0x18005D120 (-GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::CreateResources(FileSystemInterruptSource *this)
{
  void **v1; // rdi
  _QWORD *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v8; // eax
  unsigned int v9; // esi
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (void **)((char *)this + 88);
  if ( *((_QWORD *)this + 11)
    || (Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 11),
        v8 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 10), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v1),
        v9 = v8,
        v8 >= 0) )
  {
    if ( *((_QWORD *)this + 288) )
      return 0LL;
    v3 = *v1;
    v4 = *(_QWORD *)*v1;
    *((_QWORD *)this + 288) = 0LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v4 + 40))(v3, 2147844096LL);
    v6 = v5;
    if ( v5 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1003,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        (const char *)(unsigned int)v5,
        v10);
      return v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFFE,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (const char *)(unsigned int)v8,
      v10);
    return v9;
  }
}
