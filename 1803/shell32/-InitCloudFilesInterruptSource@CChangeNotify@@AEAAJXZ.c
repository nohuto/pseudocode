/*
 * XREFs of ?InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ @ 0x1802089FC
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180209D60 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ @ 0x18009A38C (-InternalRelease@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CChangeNotify::InitCloudFilesInterruptSource(CChangeNotify *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // r9
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_531a5e27_80e7_4eac_9ac6_13953af33693,
         0LL,
         1u,
         &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
         &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( v2 != -2147024769 )
    {
      v4 = 3180LL;
LABEL_13:
      v7 = (unsigned int)v2;
      goto LABEL_14;
    }
LABEL_16:
    v3 = 0;
    goto LABEL_17;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, CChangeNotify *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, this, 0LL, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 3186LL;
    goto LABEL_13;
  }
  v5 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease(v6 + 1);
    v2 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64))ppv)(
           ppv,
           &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
           (__int64)(v6 + 1));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 3192LL;
      goto LABEL_13;
    }
    *v6 = *((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = v6;
    goto LABEL_16;
  }
  v3 = -2147024882;
  v4 = 3189LL;
  v7 = 2147942414LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)v7);
LABEL_17:
  Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease((__int64 *)&ppv);
  return v3;
}
