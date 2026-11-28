/*
 * XREFs of ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ @ 0x180027A24
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x180027860 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180016808 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     _AddEntryToArray @ 0x18002939C (_AddEntryToArray.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801A3A9C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall CSyncIntegrationManager::_DispatchNotifications(CSyncIntegrationManager *this)
{
  void *v2; // rbp
  _QWORD *v3; // rbx
  __int64 v4; // rsi
  DWORD v5; // eax
  DWORD v6; // r15d
  _QWORD *v7; // rdi
  _QWORD *v8; // r14
  _QWORD *v9; // rdi
  signed int LastError; // eax
  int v11; // edx
  unsigned int v12; // r8d
  _QWORD *v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+38h] [rbp-20h]

  while ( 1 )
  {
    v2 = (void *)*((_QWORD *)this + 22);
    v3 = 0LL;
    v15 = 0LL;
    v4 = 0LL;
    v16 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v5 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
    v6 = v5;
    if ( v2 )
    {
      if ( (v5 & 0xFFFFFF7F) == 0 )
      {
        v7 = (_QWORD *)*((_QWORD *)this + 12);
        v8 = &v7[*((_QWORD *)this + 13)];
        if ( v7 != v8 )
        {
          do
          {
            if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 176LL))(*v7) )
              AddEntryToArray(&v13, v7);
            ++v7;
          }
          while ( v7 != v8 );
          v4 = v14;
          v3 = v13;
        }
      }
      if ( (v6 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v2) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v11, v12);
        JUMPOUT(0x180180682LL);
      }
    }
    if ( !v4 )
      break;
    v9 = &v3[v4];
    while ( v3 != v9 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 168LL))(*v3);
      ++v3;
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll((__int64)&v13);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll((__int64)&v13);
}
