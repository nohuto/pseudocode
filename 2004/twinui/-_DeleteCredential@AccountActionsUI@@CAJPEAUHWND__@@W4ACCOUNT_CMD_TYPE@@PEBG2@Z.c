/*
 * XREFs of ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x180356C20
 * Callers:
 *     ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x180356F5C (-_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180275B20 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z @ 0x1803FB53C (-GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z.c)
 */

__int64 __fastcall AccountActionsUI::_DeleteCredential(HWND a1, int a2, __int64 a3, __int64 a4)
{
  void *v4; // rbx
  unsigned int v6; // edi
  void **v7; // r8
  int PackageSidFromProcess; // eax
  int v9; // eax
  __int64 *v10; // rax
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-19h] BYREF
  __int64 v14; // [rsp+38h] [rbp-11h]
  void *v15; // [rsp+40h] [rbp-9h]
  __int64 v16; // [rsp+48h] [rbp-1h]
  __int64 v17; // [rsp+50h] [rbp+7h] BYREF
  __int64 v18; // [rsp+58h] [rbp+Fh]
  __int64 v19; // [rsp+60h] [rbp+17h]
  __int64 v20; // [rsp+68h] [rbp+1Fh]
  _QWORD v21[4]; // [rsp+70h] [rbp+27h] BYREF
  DWORD dwProcessId; // [rsp+B8h] [rbp+6Fh] BYREF
  void *v23; // [rsp+C0h] [rbp+77h] BYREF

  v21[0] = 1LL;
  v21[1] = 7LL;
  v4 = 0LL;
  v23 = 0LL;
  v21[3] = 0LL;
  v6 = 0;
  v21[2] = a3;
  v17 = 2LL;
  v18 = 7LL;
  v20 = 0LL;
  v19 = a4;
  if ( a2 == 3 )
  {
    GetWindowThreadProcessId(a1, &dwProcessId);
    PackageSidFromProcess = CallerIdentity::GetPackageSidFromProcess(dwProcessId, &v23, v7);
    v4 = v23;
    v6 = PackageSidFromProcess;
    if ( PackageSidFromProcess < 0 )
      goto LABEL_15;
    v13 = 5LL;
    v14 = 12LL;
    v16 = 0LL;
    v15 = v23;
  }
  v23 = 0LL;
  v9 = VaultOpenVault(&Vault_DefaultVault_ID, 0LL, &v23);
  if ( v9 )
  {
    if ( v9 > 0 )
      v6 = (unsigned __int16)v9 | 0x80070000;
    else
      v6 = v9;
  }
  else
  {
    v10 = &v13;
    if ( a2 != 3 )
      v10 = 0LL;
    v11 = ((__int64 (__fastcall *)(void *, void *, _QWORD *, __int64 *, __int64 *, _DWORD, __int64, __int64, void *, __int64, __int64, __int64, __int64, __int64))VaultRemoveItem)(
            v23,
            &Vault_Schema_WebPassword,
            v21,
            &v17,
            v10,
            0,
            v13,
            v14,
            v15,
            v16,
            v17,
            v18,
            v19,
            v20);
    if ( v11 )
    {
      if ( v11 > 0 )
        v6 = (unsigned __int16)v11 | 0x80070000;
      else
        v6 = v11;
    }
    VaultCloseVault(&v23);
  }
LABEL_15:
  CTContainer_PolicyLocalMem::DestroyMem(v4);
  return v6;
}
