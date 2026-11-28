/*
 * XREFs of ?GetResourceDisplayNameAlloc@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z @ 0x180360B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1803653F8 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMergedFolder::GetResourceDisplayNameAlloc(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3,
        int *a4)
{
  int v6; // ebx
  void *v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  __int64 v11; // rdx
  void *v12; // rcx
  struct _ITEMID_CHILD *v14; // [rsp+48h] [rbp-38h] BYREF
  char v15; // [rsp+50h] [rbp-30h]
  struct CMergedFldrNamespace *v16; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 0LL;
  *a4 = -1;
  pv = 0LL;
  v14 = 0LL;
  v15 = 1;
  v6 = CMergedFolder::_NamespaceForItem((CMergedFolder *)((char *)this - 64), a2, 0x100u, 0x100u, 0LL, &v14, &v16, 0);
  if ( v15 )
  {
    v7 = pv;
    pv = v14;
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
  v17 = 0LL;
  v8 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v16;
  v9 = ***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v16;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  v10 = v9(v8, &GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f, &v17);
  v6 = v10;
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, LPVOID, unsigned __int16 **, int *))(*(_QWORD *)v17 + 32LL))(
            v17,
            pv,
            a3,
            a4);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v6 = 0;
      goto LABEL_12;
    }
    v11 = 3344LL;
  }
  else
  {
    v11 = 3343LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shell32\\mergfldr.cpp",
    (const char *)(unsigned int)v10);
LABEL_12:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
LABEL_13:
  v12 = pv;
  pv = 0LL;
  if ( v12 )
    CoTaskMemFree(v12);
  return (unsigned int)v6;
}
