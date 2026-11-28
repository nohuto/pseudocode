/*
 * XREFs of ?EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180266D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x180266BBC (-CheckAndReportError@@YAJJ@Z.c)
 *     ?_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180267E78 (-_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::EnterFolder(CDelegatingTransfer *this, struct IShellItem *a2)
{
  int Transfer; // ebx
  __int64 v5; // rcx
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  Transfer = 0;
  if ( (*((_QWORD *)this + 9)
     || (v7 = 0LL,
         Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7),
         Transfer = CDelegatingTransfer::_GetTransfer(
                      (CDelegatingTransfer *)((char *)this - 8),
                      a2,
                      &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
                      &v7),
         Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7),
         Transfer >= 0))
    && (v5 = *((_QWORD *)this + 9)) != 0 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v5 + 112LL))(v5, a2);
  }
  else
  {
    CheckAndReportError((unsigned int)Transfer);
  }
  return (unsigned int)Transfer;
}
