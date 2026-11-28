/*
 * XREFs of ?InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ @ 0x1800BE44C
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x1800BDF10 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CChangeNotify::InitCloudFilesInterruptSource(CChangeNotify *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  __int64 v7; // rdx
  __int64 v8; // r9
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_531a5e27_80e7_4eac_9ac6_13953af33693,
         0LL,
         1u,
         &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
         &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( v2 == -2147024769 )
      goto LABEL_8;
    v7 = 3213LL;
    goto LABEL_16;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, CChangeNotify *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, this, 0LL, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v7 = 3219LL;
LABEL_16:
    v8 = (unsigned int)v2;
    goto LABEL_17;
  }
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
  {
    v3 = -2147024882;
    v7 = 3222LL;
    v8 = 2147942414LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)v8);
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v5 + 1);
  v2 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64))ppv)(
         ppv,
         &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
         (__int64)(v5 + 1));
  v3 = v2;
  if ( v2 < 0 )
  {
    v7 = 3225LL;
    goto LABEL_16;
  }
  *v5 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = v5;
LABEL_8:
  v3 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v3;
}
