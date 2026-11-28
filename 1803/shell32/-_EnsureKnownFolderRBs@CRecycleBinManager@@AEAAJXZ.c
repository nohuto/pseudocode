/*
 * XREFs of ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x1803081F8
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x180308518 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800611C8 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x180238F80 (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x180308434 (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 */

__int64 __fastcall CRecycleBinManager::_EnsureKnownFolderRBs(CRecycleBinManager *this)
{
  HRESULT v2; // edi
  unsigned int i; // ebx
  __int64 v4; // rsi
  __int64 *v5; // r9
  LPVOID pv; // [rsp+30h] [rbp-49h] BYREF
  LPVOID v8; // [rsp+38h] [rbp-41h] BYREF
  void *ppv; // [rsp+40h] [rbp-39h] BYREF
  struct IKnownFolder *v10; // [rsp+48h] [rbp-31h] BYREF
  _DWORD v11[4]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v12[80]; // [rsp+60h] [rbp-19h] BYREF

  v2 = SHCoCreateInstance(0LL, &CLSID_KnownFolderManager, 0LL, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, LPVOID *, _DWORD *))(*(_QWORD *)ppv + 40LL))(ppv, &v8, v11);
    if ( v2 >= 0 )
    {
      for ( i = 0; i < v11[0]; ++i )
      {
        v4 = 16LL * i;
        if ( (*(int (__fastcall **)(void *, char *, struct IKnownFolder **))(*(_QWORD *)ppv + 48LL))(
               ppv,
               (char *)v8 + v4,
               &v10) >= 0 )
        {
          if ( IsRecycleBinKnownFolder(v10, (LPCWCH *)&pv) )
          {
            if ( (int)SHStringFromGUIDW((char *)v8 + v4, v12, 39LL) >= 0
              && CRecycleBinManager::_FindRecycleBinByLocation(this, (const unsigned __int16 *)pv, 0LL, v5) < 0 )
            {
              CRecycleBinManager::_CreateRecycleBin((__int64)this, (const struct _GUID *)1, (__int64)v12, 0LL);
            }
            CoTaskMemFree(pv);
          }
          ((void (__fastcall *)(struct IKnownFolder *))v10->lpVtbl->Release)(v10);
        }
      }
      CoTaskMemFree(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
