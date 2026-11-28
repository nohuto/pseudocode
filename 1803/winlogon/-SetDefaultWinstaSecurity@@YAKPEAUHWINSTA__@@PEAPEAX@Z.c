/*
 * XREFs of ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x140060BC0
 * Callers:
 *     CreatePrimaryTerminal @ 0x1400612E8 (CreatePrimaryTerminal.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x140060AB0 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 */

__int64 __fastcall SetDefaultWinstaSecurity(HWINSTA hObj, void **a2)
{
  _QWORD *v4; // rbx
  LPVOID v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  _DWORD *v18; // rax
  _QWORD *v20; // [rsp+40h] [rbp+18h] BYREF

  v20 = WLAlloc(0x18uLL);
  v4 = v20;
  if ( !v20 )
    return 14LL;
  v5 = WLAlloc(0x140uLL);
  v4[2] = v5;
  if ( v5 )
  {
    *(_DWORD *)v4 = 20;
    *((_DWORD *)v4 + 1) = 0;
  }
  else
  {
    UHHeapFree((LPVOID *)&v20);
    v4 = v20;
  }
  if ( !v4 )
    return 14LL;
  *a2 = v4;
  v6 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v6 = g_pSidAnyPackage;
  *(_DWORD *)(v6 + 8) = 131879;
  *(_BYTE *)(v6 + 12) = 4;
  v7 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v7 = g_pSidAnyPackage;
  *(_DWORD *)(v7 + 8) = -1610612736;
  *(_BYTE *)(v7 + 12) = 11;
  v8 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v8 = g_pSidAnyRestrictedPackage;
  *(_DWORD *)(v8 + 8) = 131879;
  *(_BYTE *)(v8 + 12) = 4;
  v9 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v9 = g_pSidAnyRestrictedPackage;
  *(_DWORD *)(v9 + 8) = -1610612736;
  *(_BYTE *)(v9 + 12) = 11;
  v10 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v10 = g_pSidSystem;
  *(_DWORD *)(v10 + 8) = 983935;
  *(_BYTE *)(v10 + 12) = 4;
  v11 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v11 = g_pSidSystem;
  *(_DWORD *)(v11 + 8) = -268435456;
  *(_BYTE *)(v11 + 12) = 11;
  v12 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v12 = g_pSidAdmin;
  *(_DWORD *)(v12 + 8) = 131430;
  *(_BYTE *)(v12 + 12) = 4;
  v13 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v13 = g_pSidAdmin;
  *(_DWORD *)(v13 + 8) = 536871111;
  *(_BYTE *)(v13 + 12) = 11;
  v14 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v14 = g_pSidRestricted;
  *(_DWORD *)(v14 + 8) = 983935;
  *(_BYTE *)(v14 + 12) = 4;
  v15 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v15 = g_pSidRestricted;
  *(_DWORD *)(v15 + 8) = -268435456;
  *(_BYTE *)(v15 + 12) = 11;
  if ( NtCurrentPeb()->SessionId )
  {
    v16 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
    *(_QWORD *)v16 = g_pSidWindowManager;
    *(_DWORD *)(v16 + 8) = 983935;
    *(_BYTE *)(v16 + 12) = 4;
  }
  v17 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v17 = g_pSidFontDriverHost;
  v18 = v20;
  *(_DWORD *)(v17 + 8) = -1610612736;
  *(_BYTE *)(v17 + 12) = 4;
  v18[2] = *((_DWORD *)v4 + 1);
  return AceListSetWinstaSecurity(hObj, *a2, 0);
}
