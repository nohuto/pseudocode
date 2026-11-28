/*
 * XREFs of ?InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ @ 0x1800B59E4
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x18008F1B0 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CChangeNotify::InitCloudFilesInterruptSource(CChangeNotify *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  _QWORD *v4; // rax
  _QWORD *v5; // r14
  LPVOID v6; // rdi
  __int64 (__fastcall *v7)(LPVOID, GUID *, _QWORD *); // rsi
  __int64 v9; // rdx
  __int64 v10; // r9
  int ppv; // [rsp+20h] [rbp-38h]
  LPVOID v12; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  v2 = CoCreateInstance(
         &GUID_531a5e27_80e7_4eac_9ac6_13953af33693,
         0LL,
         1u,
         &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
         &v12);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( v2 == -2147024769 )
      goto LABEL_8;
    v9 = 3232LL;
    goto LABEL_16;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, CChangeNotify *, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, this, 0LL, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = 3238LL;
LABEL_16:
    v10 = (unsigned int)v2;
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
    v10 = 2147942414LL;
    v9 = 3241LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (const char *)v10,
      ppv);
    goto LABEL_9;
  }
  v6 = v12;
  v7 = **(__int64 (__fastcall ***)(LPVOID, GUID *, _QWORD *))v12;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v5 + 1);
  v2 = v7(v6, &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd, v5 + 1);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = 3244LL;
    goto LABEL_16;
  }
  *v5 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = v5;
LABEL_8:
  v3 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return v3;
}
