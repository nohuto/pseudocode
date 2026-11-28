/*
 * XREFs of ?SetDropSourceEnterpriseId@CDVDropTarget@@QEAAJPEBG@Z @ 0x18018639C
 * Callers:
 *     ?SetDropSourceEnterpriseId@CDefView@@UEAAJPEBG@Z @ 0x180186470 (-SetDropSourceEnterpriseId@CDefView@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDVDropTarget::SetDropSourceEnterpriseId(CDVDropTarget *this, const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v8 = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
           *((_QWORD *)this + 5),
           &GUID_390e3878_fd55_4e18_819d_4682081c0cfd,
           &v8);
    if ( v4 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v8 + 24LL))(v8, a2);
      v5 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2D17,
          (__int64)"shell\\shell32\\defview.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_5;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D15,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return v5;
}
