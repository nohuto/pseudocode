/*
 * XREFs of ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x18038200C
 * Callers:
 *     ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x18038233C (-_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CLocalMemPtr@X@@QEAA@XZ @ 0x1801554EC (--1-$CLocalMemPtr@X@@QEAA@XZ.c)
 *     ?GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z @ 0x180436050 (-GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z.c)
 */

__int64 __fastcall AccountActionsUI::_DeleteCredential(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  signed int PackageSidFromProcess; // ebx
  HWND v6; // r10
  int v7; // edx
  void **v8; // r8
  int v9; // eax
  __int64 *v10; // rax
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-19h] BYREF
  __int64 v14; // [rsp+38h] [rbp-11h]
  void *v15; // [rsp+40h] [rbp-9h]
  __int64 v16; // [rsp+48h] [rbp-1h]
  _QWORD v17[4]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v18[6]; // [rsp+70h] [rbp+27h] BYREF
  DWORD dwProcessId; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v20; // [rsp+C0h] [rbp+77h] BYREF
  void *v21; // [rsp+C8h] [rbp+7Fh] BYREF

  v18[0] = 1LL;
  v18[3] = 0LL;
  v17[3] = 0LL;
  PackageSidFromProcess = 0;
  v18[1] = 7LL;
  v18[2] = a3;
  v17[0] = 2LL;
  v17[1] = 7LL;
  v17[2] = a4;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v21);
  if ( v7 == 3 )
  {
    GetWindowThreadProcessId(v6, &dwProcessId);
    PackageSidFromProcess = CallerIdentity::GetPackageSidFromProcess(dwProcessId, &v21, v8);
    if ( PackageSidFromProcess < 0 )
      goto LABEL_15;
    v15 = v21;
    v13 = 5LL;
    v14 = 12LL;
    v16 = 0LL;
  }
  v20 = 0LL;
  v9 = VaultOpenVault(&Vault_DefaultVault_ID, 0LL, &v20);
  if ( v9 )
  {
    if ( v9 > 0 )
      PackageSidFromProcess = (unsigned __int16)v9 | 0x80070000;
    else
      PackageSidFromProcess = v9;
  }
  else
  {
    v10 = &v13;
    if ( a2 != 3 )
      v10 = 0LL;
    v11 = VaultRemoveItem(v20, &Vault_Schema_WebPassword, v18, v17, v10, 0, v13, v14, v15, v16);
    if ( v11 )
    {
      if ( v11 > 0 )
        PackageSidFromProcess = (unsigned __int16)v11 | 0x80070000;
      else
        PackageSidFromProcess = v11;
    }
    VaultCloseVault(&v20);
  }
LABEL_15:
  CLocalMemPtr<void>::~CLocalMemPtr<void>(&v21);
  return (unsigned int)PackageSidFromProcess;
}
