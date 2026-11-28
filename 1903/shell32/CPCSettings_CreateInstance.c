/*
 * XREFs of CPCSettings_CreateInstance @ 0x18024D1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSettingsFolder@@QEAA@XZ @ 0x1802482EC (--0CPCSettingsFolder@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802483AC (--1-$MakeAllocator@V-$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@@Details@WRL@Mic.c)
 */

__int64 __fastcall CPCSettings_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  void *v6; // rax
  CPCSettingsFolder *v7; // rbx
  void *v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  if ( a1 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    v10 = 0LL;
    v6 = operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v6;
    if ( v6 )
    {
      v7 = CPCSettingsFolder::CPCSettingsFolder((CPCSettingsFolder *)v6);
      v5 = (**(__int64 (__fastcall ***)(CPCSettingsFolder *, GUID *, _QWORD))v7)(
             v7,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v10);
      (*(void (__fastcall **)(CPCSettingsFolder *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( v5 >= 0 )
        v5 = (**v10)(v10, a2, a3);
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>>(&v9);
      v5 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)v5;
}
