/*
 * XREFs of _lambda_1646369ae508e7ac9d92b3cbbc24a4b7_::operator() @ 0x1802BE4CC
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_1646369ae508e7ac9d92b3cbbc24a4b7___ @ 0x1802BDD18 (IterateOverStorageProviderCustomStatesPropDesc__lambda_1646369ae508e7ac9d92b3cbbc24a4b7___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_1646369ae508e7ac9d92b3cbbc24a4b7_::operator()(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (_QWORD *)*a1;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  v4 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v2)(
         *v2,
         &GUID_1c943eb9_337c_46de_a85a_77942b039099,
         &v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, *a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 3403LL;
  }
  else
  {
    v6 = 3402LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return v5;
}
