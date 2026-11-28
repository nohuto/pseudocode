/*
 * XREFs of ?GetLocalCopyDownloadFileOperations@@YAJPEAUHWND__@@W4LCFLAGS@@PEAPEAUIFileOperation@@@Z @ 0x1802F3C94
 * Callers:
 *     ?_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationProgressSink@@@Z @ 0x1802F53E8 (-_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationPro.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801EFEA4 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetLocalCopyDownloadFileOperations(HWND a1, char a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  const struct _GUID *v6; // r8
  int v7; // ebx
  void *v8; // rcx
  void *v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = 1149239824;
  if ( !a1 && (a2 & 0x10) == 0 )
    v5 = 1149240852;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  v7 = SHCreateFileOperation(a1, v5, v6, &v10);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v10)(
           v10,
           &GUID_6e6b51bb_09f7_41a4_a441_a0735a630db8,
           &v11);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, 2LL);
      if ( v7 >= 0 )
      {
        v8 = v10;
        if ( v10 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
          v8 = v10;
        }
        *a3 = v8;
        v7 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v7;
}
