/*
 * XREFs of _lambda_f858394c1941834afff4cb310cf7be96_::operator() @ 0x18043E7E4
 * Callers:
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18043EA70 (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@@Z @ 0x1800A81D4 (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_f858394c1941834afff4cb310cf7be96_::operator()(IUnknown ***a1)
{
  HRESULT v2; // eax
  int v3; // ebx
  LPVOID v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // edi
  int v8; // eax
  void *v9; // rcx
  int v10; // eax
  void *v11; // rcx
  __int64 v12; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  void *v16; // rcx
  __int64 v17; // rcx
  void *v18; // [rsp+38h] [rbp-48h] BYREF
  char v19; // [rsp+40h] [rbp-40h]
  void *lpMem; // [rsp+48h] [rbp-38h]
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+58h] [rbp-28h] BYREF
  __int64 v23; // [rsp+60h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v25; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v23 = 0LL;
    v4 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v23);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 24LL))(v23, &v22);
      v3 = v5;
      if ( v5 >= 0 )
      {
        v7 = 0;
        if ( v22 )
        {
          while ( 1 )
          {
            v21 = 0LL;
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v23 + 32LL))(
                   v23,
                   v7,
                   &GUID_978828a7_a119_403f_a326_59f828bf5c0f,
                   &v21);
            v3 = v8;
            if ( v8 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x106,
                (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
                (const char *)(unsigned int)v8);
              goto LABEL_28;
            }
            lpMem = 0LL;
            v18 = 0LL;
            v19 = 1;
            v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *, void **))(*(_QWORD *)v21 + 288LL))(v21, &v25, &v18);
            if ( v19 )
            {
              v9 = lpMem;
              lpMem = v18;
              if ( v9 )
                CZeroInitNew::operator delete(v9);
            }
            if ( v3 < 0 )
              break;
            v10 = CRegistryVerbArray::AddStateRepoVerbsHelper(
                    *a1,
                    &CLSID_AssocSyncRootShellElement,
                    v25,
                    (struct _GUID *)lpMem);
            v3 = v10;
            if ( v10 < 0 )
            {
              v14 = (unsigned int)v10;
              v15 = 267LL;
              goto LABEL_25;
            }
            v11 = lpMem;
            lpMem = 0LL;
            if ( v11 )
              CZeroInitNew::operator delete(v11);
            v12 = v21;
            if ( v21 )
            {
              v21 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
            if ( ++v7 >= v22 )
              goto LABEL_20;
          }
          v14 = (unsigned int)v3;
          v15 = 266LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
            (const char *)v14);
          v16 = lpMem;
          lpMem = 0LL;
          if ( v16 )
            CZeroInitNew::operator delete(v16);
LABEL_28:
          v17 = v21;
          if ( v21 )
          {
            v21 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        else
        {
LABEL_20:
          v3 = 0;
        }
        goto LABEL_21;
      }
      v6 = 257LL;
    }
    else
    {
      v6 = 254LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)(unsigned int)v5);
LABEL_21:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFB,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
    (const char *)(unsigned int)v2);
LABEL_22:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
