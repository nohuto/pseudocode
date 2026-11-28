/*
 * XREFs of ?UpdateProgress@CFilePlaceholderDownloadCallback@@AEAAJ_K0@Z @ 0x180421D6C
 * Callers:
 *     ?OnProgress@CFilePlaceholderDownloadCallback@@UEAAJ_K0@Z @ 0x180420320 (-OnProgress@CFilePlaceholderDownloadCallback@@UEAAJ_K0@Z.c)
 *     ?ShouldContinue@CFilePlaceholderDownloadCallback@@UEAAJXZ @ 0x1804215A0 (-ShouldContinue@CFilePlaceholderDownloadCallback@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::UpdateProgress(
        CFilePlaceholderDownloadCallback *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // eax
  int v9; // ebx
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  v6 = *((_QWORD *)this + 9);
  v7 = 0LL;
  v11 = 0LL;
  if ( v6 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &GUID_d594d0d8_8da7_457b_b3b4_ce5dbaac0b88,
           &v11);
    v7 = v11;
    v9 = v8;
  }
  else
  {
    v9 = -2147024809;
  }
  if ( v9 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, _DWORD, _DWORD, _DWORD))(*(_QWORD *)v7 + 24LL))(
           v7,
           a2,
           a3,
           0LL,
           0,
           0,
           0) < 0 )
      *((_BYTE *)this + 48) = 1;
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3FF,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  return (unsigned int)v9;
}
