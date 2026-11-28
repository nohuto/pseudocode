/*
 * XREFs of _lambda_de8134880463aa2ee4b54699010f13b0_::operator() @ 0x1803D0A70
 * Callers:
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x1803D0CBC (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJIPEAU_GUID@@@Z @ 0x1800237BC (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJIPEAU_GUID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002823C (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_de8134880463aa2ee4b54699010f13b0_::operator()(HDSA **a1)
{
  HRESULT v2; // eax
  int v3; // ebx
  LPVOID v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // edi
  __int64 v8; // rbx
  int v9; // eax
  void *v10; // rsi
  int v11; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  void *v15; // [rsp+38h] [rbp-48h] BYREF
  char v16; // [rsp+40h] [rbp-40h]
  unsigned int v17; // [rsp+48h] [rbp-38h] BYREF
  __int64 v18; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h] BYREF
  void *lpMem; // [rsp+60h] [rbp-20h]
  LPVOID ppv; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v22; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v19 = 0LL;
    v4 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v19);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v17);
      v3 = v5;
      if ( v5 >= 0 )
      {
        v7 = 0;
        if ( v17 )
        {
          while ( 1 )
          {
            v18 = 0LL;
            v8 = v19;
            Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v18);
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
                   v8,
                   v7,
                   &GUID_978828a7_a119_403f_a326_59f828bf5c0f,
                   &v18);
            v3 = v9;
            if ( v9 < 0 )
              break;
            lpMem = 0LL;
            v15 = 0LL;
            v16 = 1;
            v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *, void **))(*(_QWORD *)v18 + 288LL))(v18, &v22, &v15);
            if ( v16 )
            {
              v10 = v15;
              if ( v15 != lpMem )
              {
                CZeroInitNew::operator delete(lpMem);
                lpMem = v10;
              }
            }
            if ( v3 < 0 )
            {
              v13 = (unsigned int)v3;
              v14 = 235LL;
              goto LABEL_21;
            }
            v11 = CRegistryVerbArray::AddStateRepoVerbsHelper(*a1, v22, (struct _GUID *)lpMem);
            v3 = v11;
            if ( v11 < 0 )
            {
              v13 = (unsigned int)v11;
              v14 = 236LL;
LABEL_21:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v14,
                (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
                (const char *)v13);
              CZeroInitNew::operator delete(lpMem);
              goto LABEL_23;
            }
            CZeroInitNew::operator delete(lpMem);
            Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v18);
            if ( ++v7 >= v17 )
              goto LABEL_16;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE7,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
            (const char *)(unsigned int)v9);
LABEL_23:
          Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v18);
        }
        else
        {
LABEL_16:
          v3 = 0;
        }
        goto LABEL_17;
      }
      v6 = 226LL;
    }
    else
    {
      v6 = 223LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)v5);
LABEL_17:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDC,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
    (const char *)(unsigned int)v2);
LABEL_18:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
