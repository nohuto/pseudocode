/*
 * XREFs of _lambda_d85ceb3a06aa66cd72fa21138065cf7e_::operator() @ 0x1800C1D88
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d85ceb3a06aa66cd72fa21138065cf7e___ @ 0x1800C1C3C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d85ceb3a06aa66cd72fa21138065cf7e__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_d85ceb3a06aa66cd72fa21138065cf7e_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  v4 = (**a3)(a3, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 3676LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_5;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 128LL))(v9, &v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 3678LL;
    goto LABEL_9;
  }
  v8 |= 0x800u;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 120LL))(v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 3680LL;
    goto LABEL_9;
  }
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  return v5;
}
