/*
 * XREFs of _lambda_e13f5960ae34042572ec8d82186c6142_::operator() @ 0x18043D474
 * Callers:
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18043D6F4 (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@@Z @ 0x180066240 (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_e13f5960ae34042572ec8d82186c6142_::operator()(HDSA **a1)
{
  HRESULT v2; // eax
  int v3; // ebx
  LPVOID v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // edi
  int v8; // eax
  void *v9; // rsi
  int v10; // eax
  __int64 v11; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  void *v16; // [rsp+38h] [rbp-48h] BYREF
  char v17; // [rsp+40h] [rbp-40h]
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  void *lpMem; // [rsp+60h] [rbp-20h]
  LPVOID ppv; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v23; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v20 = 0LL;
    v4 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v20);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v19);
      v3 = v5;
      if ( v5 >= 0 )
      {
        v7 = 0;
        if ( v19 )
        {
          while ( 1 )
          {
            v18 = 0LL;
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v20 + 32LL))(
                   v20,
                   v7,
                   &GUID_978828a7_a119_403f_a326_59f828bf5c0f,
                   &v18);
            v3 = v8;
            if ( v8 < 0 )
              break;
            lpMem = 0LL;
            v16 = 0LL;
            v17 = 1;
            v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *, void **))(*(_QWORD *)v18 + 288LL))(v18, &v23, &v16);
            if ( v17 )
            {
              v9 = v16;
              if ( v16 != lpMem )
              {
                CZeroInitNew::operator delete(lpMem);
                lpMem = v9;
              }
            }
            if ( v3 < 0 )
            {
              v13 = (unsigned int)v3;
              v14 = 266LL;
              goto LABEL_23;
            }
            v10 = CRegistryVerbArray::AddStateRepoVerbsHelper(
                    *a1,
                    &CLSID_AssocSyncRootShellElement,
                    v23,
                    (struct _GUID *)lpMem);
            v3 = v10;
            if ( v10 < 0 )
            {
              v13 = (unsigned int)v10;
              v14 = 267LL;
LABEL_23:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v14,
                (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
                (const char *)v13);
              CZeroInitNew::operator delete(lpMem);
              goto LABEL_25;
            }
            CZeroInitNew::operator delete(lpMem);
            v11 = v18;
            if ( v18 )
            {
              v18 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            if ( ++v7 >= v19 )
              goto LABEL_18;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            262LL,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
            (const char *)(unsigned int)v8);
LABEL_25:
          v15 = v18;
          if ( v18 )
          {
            v18 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
        else
        {
LABEL_18:
          v3 = 0;
        }
        goto LABEL_19;
      }
      v6 = 257LL;
    }
    else
    {
      v6 = 254LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)v5);
LABEL_19:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    251LL,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
    (const char *)(unsigned int)v2);
LABEL_20:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
