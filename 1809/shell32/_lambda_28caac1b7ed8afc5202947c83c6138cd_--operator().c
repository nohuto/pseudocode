/*
 * XREFs of _lambda_28caac1b7ed8afc5202947c83c6138cd_::operator() @ 0x18020C57C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28caac1b7ed8afc5202947c83c6138cd___::Run @ 0x18020D3B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_28caac1b7ed8afc5202947c83c6138cd___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISyncRootManagerPriv@@@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18020B5B8 (--$As@UISyncRootManagerPriv@@@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 */

__int64 lambda_28caac1b7ed8afc5202947c83c6138cd_::operator()()
{
  int v0; // eax
  unsigned int v1; // ebx
  __int64 v2; // rbx
  unsigned int i; // edi
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rbx
  LPVOID v7; // rbx
  __int64 v8; // rcx
  unsigned int v10; // [rsp+38h] [rbp-19h] BYREF
  __int64 v11; // [rsp+40h] [rbp-11h] BYREF
  __int64 v12; // [rsp+48h] [rbp-9h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-1h] BYREF
  int v14; // [rsp+58h] [rbp+7h] BYREF
  __int64 v15; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+68h] [rbp+17h] BYREF
  __int64 v17; // [rsp+70h] [rbp+1Fh]
  __int64 v18; // [rsp+78h] [rbp+27h]
  __int64 v19; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v20; // [rsp+88h] [rbp+37h]
  __int64 v21; // [rsp+90h] [rbp+3Fh]
  __int64 v22; // [rsp+98h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  ppv = 0LL;
  v15 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v10 = 0;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  v0 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &ppv);
  v1 = v0;
  if ( v0 < 0 )
    goto LABEL_5;
  v0 = Microsoft::WRL::ComPtr<ISyncRootManager>::As<ISyncRootManagerPriv>(&ppv, &v15);
  v1 = v0;
  if ( v0 < 0 )
    goto LABEL_5;
  v2 = v15;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v0 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 24LL))(v2, &v12);
  v1 = v0;
  if ( v0 >= 0
    && (v0 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v10), v1 = v0, v0 >= 0) )
  {
    for ( i = 0; i < v10; ++i )
    {
      v4 = v11;
      v5 = v12;
      if ( v11 )
      {
        v11 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 32LL))(
             v5,
             i,
             &GUID_978828a7_a119_403f_a326_59f828bf5c0f,
             &v11) >= 0 )
      {
        v6 = v11;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        v17 = -1LL;
        v18 = -1LL;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v16) >= 0 )
        {
          v7 = ppv;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          v20 = -1LL;
          v21 = -1LL;
          if ( (*(int (__fastcall **)(LPVOID, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 136LL))(v7, v16, 0LL, &v19) >= 0 )
          {
            v14 = 0;
            v22 = 0LL;
            if ( (int)CfGetSyncRootInfoByPath(v19, 0LL, &v22, 8LL, &v14) >= 0 )
            {
              SetStoragePolicySettings(1LL, v16);
              SetStoragePolicySettings(7LL, v16);
            }
          }
        }
      }
    }
    v1 = 0;
  }
  else
  {
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1665LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v0);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  return v1;
}
