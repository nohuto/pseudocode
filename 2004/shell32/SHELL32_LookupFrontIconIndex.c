/*
 * XREFs of SHELL32_LookupFrontIconIndex @ 0x18009C330
 * Callers:
 *     <none>
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x18004EB64 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x18009C434 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     McTemplateU0zd_EtwEventWriteTransfer @ 0x18026D2A8 (McTemplateU0zd_EtwEventWriteTransfer.c)
 */

__int64 __fastcall SHELL32_LookupFrontIconIndex(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r14d
  unsigned int v4; // esi
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  CIconCache *v12; // rbx
  const unsigned __int16 *v13; // rbp
  unsigned int v14; // eax
  unsigned int v15; // ebx
  _RTL_CRITICAL_SECTION *v16; // rax
  _DWORD *v18; // rbx
  char *v19; // [rsp+20h] [rbp-58h]
  char v20; // [rsp+30h] [rbp-48h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2, a3);
  EnterCriticalSection(v6);
  v7 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v8)
    || (v18 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v18 == GetCurrentThreadId()) )
  {
    v12 = g_pIconCache;
    if ( g_pIconCache )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
      {
        v19 = &v20;
        McGenEventWrite_EtwEventWriteTransfer(v10, &IconCache_LookupIcon_Start);
      }
      v13 = LowercaseHashItem(
              (__int64 (__fastcall *)(struct _HashTable **, WCHAR *))FindHashItem,
              *((struct _HashTable ***)v12 + 7),
              a1);
      v14 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((char *)v12 + 8, v13, v4, v3, v19);
      LOBYTE(v10) = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
      v15 = v14;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v10, &IconCache_LookupIcon_Stop);
        LOBYTE(v10) = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
      }
      if ( v15 == -1 && (v10 & 1) != 0 )
        McTemplateU0zd_EtwEventWriteTransfer(v10, v9, v13, v4);
      v7 = v15;
    }
  }
  v16 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10, v9, v11);
  LeaveCriticalSection(v16);
  return v7;
}
