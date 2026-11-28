/*
 * XREFs of _lambda_761daf350208b3b1ce902801db8edead_::operator() @ 0x18046191C
 * Callers:
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180461BF8 (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z @ 0x18007A76C (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_761daf350208b3b1ce902801db8edead_::operator()(IUnknown ***a1)
{
  HRESULT v2; // eax
  int v3; // ebx
  LPVOID v4; // rbx
  __int64 (__fastcall *v5)(LPVOID, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // edi
  int v9; // eax
  __int64 v10; // rax
  void *v11; // rcx
  int v12; // eax
  void *v13; // rcx
  _QWORD *v14; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  void *v18; // rcx
  _QWORD *v19; // rcx
  void *v20; // [rsp+38h] [rbp-48h] BYREF
  char v21; // [rsp+40h] [rbp-40h]
  void *lpMem; // [rsp+48h] [rbp-38h]
  _QWORD *v23; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-18h] BYREF
  int v27; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v28; // [rsp+74h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v25 = 0LL;
    v4 = ppv;
    v5 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    v6 = v5(v4, &v25);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 24LL))(v25, &v24);
      v3 = v6;
      if ( v6 >= 0 )
      {
        v8 = 0;
        if ( v24 )
        {
          while ( 1 )
          {
            v23 = 0LL;
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD **))(*(_QWORD *)v25 + 32LL))(
                   v25,
                   v8,
                   &GUID_8b61ffea_0837_4b11_a1f7_50f8740478d2,
                   &v23);
            v3 = v9;
            if ( v9 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x107,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
                (const char *)(unsigned int)v9);
              goto LABEL_28;
            }
            lpMem = 0LL;
            v10 = *v23;
            v20 = 0LL;
            v21 = 1;
            v3 = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *, void **, int *))(v10 + 248))(
                   v23,
                   &v28,
                   &v20,
                   &v27);
            if ( v21 )
            {
              v11 = lpMem;
              lpMem = v20;
              if ( v11 )
                CZeroInitNew::operator delete(v11);
            }
            if ( v3 < 0 )
              break;
            v12 = CRegistryVerbArray::AddStateRepoVerbsHelper(
                    *a1,
                    &CLSID_AssocSyncRootShellElement,
                    v28,
                    (struct _GUID *)lpMem,
                    v27);
            v3 = v12;
            if ( v12 < 0 )
            {
              v16 = (unsigned int)v12;
              v17 = 269LL;
              goto LABEL_25;
            }
            v13 = lpMem;
            lpMem = 0LL;
            if ( v13 )
              CZeroInitNew::operator delete(v13);
            v14 = v23;
            if ( v23 )
            {
              v23 = 0LL;
              (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
            }
            if ( ++v8 >= v24 )
              goto LABEL_20;
          }
          v16 = (unsigned int)v3;
          v17 = 268LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v17,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
            (const char *)v16);
          v18 = lpMem;
          lpMem = 0LL;
          if ( v18 )
            CZeroInitNew::operator delete(v18);
LABEL_28:
          v19 = v23;
          if ( v23 )
          {
            v23 = 0LL;
            (*(void (__fastcall **)(_QWORD *))(*v19 + 16LL))(v19);
          }
        }
        else
        {
LABEL_20:
          v3 = 0;
        }
        goto LABEL_21;
      }
      v7 = 258LL;
    }
    else
    {
      v7 = 255LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
      (const char *)(unsigned int)v6);
LABEL_21:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFC,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
    (const char *)(unsigned int)v2);
LABEL_22:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
