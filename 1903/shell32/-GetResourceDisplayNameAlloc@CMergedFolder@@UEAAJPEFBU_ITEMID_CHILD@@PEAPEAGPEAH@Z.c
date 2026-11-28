/*
 * XREFs of ?GetResourceDisplayNameAlloc@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z @ 0x18032DB70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x180332354 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::GetResourceDisplayNameAlloc(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3,
        int *a4)
{
  int v6; // ebx
  void *v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rdx
  void *v11; // rcx
  struct _ITEMID_CHILD *v13; // [rsp+48h] [rbp-1h] BYREF
  char v14; // [rsp+50h] [rbp+7h]
  struct CMergedFldrNamespace *v15; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+60h] [rbp+17h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a3 = 0LL;
  *a4 = -1;
  pv = 0LL;
  v13 = 0LL;
  v14 = 1;
  v6 = CMergedFolder::_NamespaceForItem((CMergedFolder *)((char *)this - 64), a2, 0x100u, 0x100u, 0LL, &v13, &v15, 0);
  if ( v14 )
  {
    v7 = pv;
    pv = v13;
    if ( v7 )
      CoTaskMemFree(v7);
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD0D,
      (__int64)"shell\\shell32\\mergfldr.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_13;
  }
  v16 = 0LL;
  v8 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v15;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  v9 = (**v8)(v8, &GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f, &v16);
  v6 = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, unsigned __int16 **, int *))(*(_QWORD *)v16 + 32LL))(
           v16,
           pv,
           a3,
           a4);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v6 = 0;
      goto LABEL_12;
    }
    v10 = 3344LL;
  }
  else
  {
    v10 = 3343LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\mergfldr.cpp",
    (const char *)(unsigned int)v9);
LABEL_12:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
LABEL_13:
  v11 = pv;
  pv = 0LL;
  if ( v11 )
    CoTaskMemFree(v11);
  return (unsigned int)v6;
}
