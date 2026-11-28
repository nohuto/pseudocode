/*
 * XREFs of ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x1400063A0
 * Callers:
 *     CreatePrimaryTerminal @ 0x1400089D4 (CreatePrimaryTerminal.c)
 * Callees:
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x14001D2D4 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 */

unsigned int __fastcall SetDefaultWinstaSecurity(HWINSTA hObj, void **a2)
{
  HANDLE ProcessHeap; // rax
  _QWORD *v5; // rbx
  HANDLE v6; // rax
  LPVOID v7; // rax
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
  __int64 v18; // rcx
  __int64 v19; // rcx
  _DWORD *v20; // rax
  _QWORD *v22; // [rsp+40h] [rbp+18h] BYREF

  ProcessHeap = GetProcessHeap();
  v22 = HeapAlloc(ProcessHeap, 8u, 0x18uLL);
  v5 = v22;
  if ( !v22 )
    return 14;
  v6 = GetProcessHeap();
  v7 = HeapAlloc(v6, 8u, 0x140uLL);
  v5[2] = v7;
  if ( v7 )
  {
    *(_DWORD *)v5 = 20;
    *((_DWORD *)v5 + 1) = 0;
  }
  else
  {
    UHHeapFree(&v22);
    v5 = v22;
  }
  if ( !v5 )
    return 14;
  *a2 = v5;
  v8 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v8 = g_pSidAnyPackage;
  *(_DWORD *)(v8 + 8) = 131879;
  *(_BYTE *)(v8 + 12) = 4;
  v9 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v9 = g_pSidAnyPackage;
  *(_DWORD *)(v9 + 8) = -1610612736;
  *(_BYTE *)(v9 + 12) = 11;
  v10 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v10 = g_pSidAnyRestrictedPackage;
  *(_DWORD *)(v10 + 8) = 131879;
  *(_BYTE *)(v10 + 12) = 4;
  v11 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v11 = g_pSidAnyRestrictedPackage;
  *(_DWORD *)(v11 + 8) = -1610612736;
  *(_BYTE *)(v11 + 12) = 11;
  v12 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v12 = g_pSidSystem;
  *(_DWORD *)(v12 + 8) = 983935;
  *(_BYTE *)(v12 + 12) = 4;
  v13 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v13 = g_pSidSystem;
  *(_DWORD *)(v13 + 8) = -268435456;
  *(_BYTE *)(v13 + 12) = 11;
  v14 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v14 = g_pSidAdmin;
  *(_DWORD *)(v14 + 8) = 131430;
  *(_BYTE *)(v14 + 12) = 4;
  v15 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v15 = g_pSidAdmin;
  *(_DWORD *)(v15 + 8) = 536871111;
  *(_BYTE *)(v15 + 12) = 11;
  v16 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v16 = g_pSidRestricted;
  *(_DWORD *)(v16 + 8) = 983935;
  *(_BYTE *)(v16 + 12) = 4;
  v17 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v17 = g_pSidRestricted;
  *(_DWORD *)(v17 + 8) = -268435456;
  *(_BYTE *)(v17 + 12) = 11;
  if ( NtCurrentPeb()->SessionId )
  {
    v18 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
    *(_QWORD *)v18 = g_pSidWindowManager;
    *(_DWORD *)(v18 + 8) = 983935;
    *(_BYTE *)(v18 + 12) = 4;
  }
  v19 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v19 = g_pSidFontDriverHost;
  v20 = v22;
  *(_DWORD *)(v19 + 8) = -1610612736;
  *(_BYTE *)(v19 + 12) = 4;
  v20[2] = *((_DWORD *)v5 + 1);
  return AceListSetWinstaSecurity(hObj, *a2, 0);
}
