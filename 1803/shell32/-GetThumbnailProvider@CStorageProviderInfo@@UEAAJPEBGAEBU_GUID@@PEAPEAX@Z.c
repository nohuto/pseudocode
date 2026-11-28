/*
 * XREFs of ?GetThumbnailProvider@CStorageProviderInfo@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180371640
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180014308 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18003AD48 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IsSet@CClsidFlagChecker@@QEAAJPEBG@Z @ 0x180483FC8 (-IsSet@CClsidFlagChecker@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CStorageProviderInfo::GetThumbnailProvider(
        CStorageProviderInfo *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct _GUID *v4; // rdi
  __int64 v6; // rax
  int v10; // eax
  const unsigned __int16 *v11; // rdx
  unsigned int v12; // ebx
  DWORD v13; // ebx
  GUID v14; // xmm0
  int v15; // eax
  __int64 v16; // rdx
  LPVOID v17; // [rsp+40h] [rbp-19h] BYREF
  void *v18; // [rsp+48h] [rbp-11h] BYREF
  GUID v19; // [rsp+50h] [rbp-9h] BYREF
  int v20; // [rsp+60h] [rbp+7h]
  HKEY hKey; // [rsp+68h] [rbp+Fh]
  int v22; // [rsp+70h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 0LL;
  v4 = (const struct _GUID *)((char *)this + 208);
  v6 = *((_QWORD *)this + 26) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v6 )
    v6 = *((_QWORD *)this + 27) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x133,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v18);
  v10 = SHSimpleItemFromAttributes(a2, 0x80u, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v18);
  v12 = v10;
  if ( v10 >= 0 )
  {
    v20 = 0;
    v13 = 4;
    hKey = 0LL;
    if ( v4 )
    {
      v14 = *v4;
      v22 = -2147221497;
    }
    else
    {
      v14 = GUID_NULL;
      v22 = -2147023728;
    }
    v19 = v14;
    if ( !(unsigned int)CClsidFlagChecker::IsSet((CClsidFlagChecker *)&v19, v11) )
      v13 = 1;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    v15 = _SHCoCreateInstance(v4, 0LL, v13, 1, 1, &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841, &v17);
    v12 = v15;
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, v18, 0LL);
      v12 = v15;
      if ( v15 >= 0 )
      {
        v15 = (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))v17)(v17, a3, a4);
        v12 = v15;
        if ( v15 >= 0 )
        {
          v12 = 0;
LABEL_20:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
          if ( hKey )
            RegCloseKey(hKey);
          goto LABEL_22;
        }
        v16 = 323LL;
      }
      else
      {
        v16 = 321LL;
      }
    }
    else
    {
      v16 = 320LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x136,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v10);
LABEL_22:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v18);
  return v12;
}
