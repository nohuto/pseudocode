/*
 * XREFs of ?GetResourceDisplayNameAlloc@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z @ 0x180327D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18032C4E4 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::GetResourceDisplayNameAlloc(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3,
        int *a4)
{
  int v6; // ebx
  struct _ITEMID_CHILD *v7; // rsi
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rdx
  struct _ITEMID_CHILD *v12; // [rsp+48h] [rbp-11h] BYREF
  char v13; // [rsp+50h] [rbp-9h]
  struct CMergedFldrNamespace *v14; // [rsp+58h] [rbp-1h] BYREF
  __int64 v15; // [rsp+60h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a3 = 0LL;
  *a4 = -1;
  pv = 0LL;
  v12 = 0LL;
  v13 = 1;
  v6 = CMergedFolder::_NamespaceForItem((CMergedFolder *)((char *)this - 64), a2, 0x100u, 0x100u, 0LL, &v12, &v14, 0);
  if ( v13 )
  {
    v7 = v12;
    if ( v12 != pv )
    {
      if ( pv )
        CoTaskMemFree(pv);
      pv = v7;
    }
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3341LL,
      (__int64)"shell\\shell32\\mergfldr.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_15;
  }
  v15 = 0LL;
  v8 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v14;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  v9 = (**v8)(v8, &GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f, &v15);
  v6 = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, unsigned __int16 **, int *))(*(_QWORD *)v15 + 32LL))(
           v15,
           pv,
           a3,
           a4);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v6 = 0;
      goto LABEL_14;
    }
    v10 = 3344LL;
  }
  else
  {
    v10 = 3343LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\shell32\\mergfldr.cpp",
    (const char *)(unsigned int)v9);
LABEL_14:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
LABEL_15:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v6;
}
