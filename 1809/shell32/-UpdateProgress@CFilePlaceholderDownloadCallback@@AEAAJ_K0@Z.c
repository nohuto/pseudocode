/*
 * XREFs of ?UpdateProgress@CFilePlaceholderDownloadCallback@@AEAAJ_K0@Z @ 0x180423CFC
 * Callers:
 *     ?OnProgress@CFilePlaceholderDownloadCallback@@UEAAJ_K0@Z @ 0x180422360 (-OnProgress@CFilePlaceholderDownloadCallback@@UEAAJ_K0@Z.c)
 *     ?ShouldContinue@CFilePlaceholderDownloadCallback@@UEAAJXZ @ 0x1804235D0 (-ShouldContinue@CFilePlaceholderDownloadCallback@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A830C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::UpdateProgress(
        CFilePlaceholderDownloadCallback *this,
        __int64 a2,
        __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  void *v9; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  v6 = AgileGitPtr::CopyLocal(
         (CFilePlaceholderDownloadCallback *)((char *)this + 72),
         &GUID_d594d0d8_8da7_457b_b3b4_ce5dbaac0b88,
         &v9);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, __int64, _QWORD, _DWORD, _DWORD, _DWORD))(*(_QWORD *)v9 + 24LL))(
           v9,
           a2,
           a3,
           0LL,
           0,
           0,
           0) < 0 )
      *((_BYTE *)this + 48) = 1;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1036LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  return v7;
}
