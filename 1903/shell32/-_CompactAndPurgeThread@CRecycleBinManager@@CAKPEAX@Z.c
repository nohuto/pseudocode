/*
 * XREFs of ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180370470
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x18003F0A0 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x18003F170 (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18004F43C (-SHCoInitialize@@YAJXZ.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     UpdateRecycleBinIcon @ 0x180097D84 (UpdateRecycleBinIcon.c)
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x1800B5B50 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800B5BD0 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::_CompactAndPurgeThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  HRESULT v4; // esi
  __int64 v5; // r8
  CRecycleBinManager *v6; // rax
  CRecycleBinManager *v7; // rbx
  INT_PTR i; // rdi
  struct _DPA *v9; // rcx
  int v10; // eax
  PVOID Ptr; // rax
  int IsEmpty; // eax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_RecycleBin_CompactAndPurgeThread_Start, a3);
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    v6 = (CRecycleBinManager *)DirectUI::HAllocAndZero((DirectUI *)0x48);
    v7 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 4) = 1;
      *(_QWORD *)v6 = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
      *((_QWORD *)v6 + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
      *((_QWORD *)v6 + 7) = 0LL;
      *((_QWORD *)v6 + 8) = 0LL;
      *((_QWORD *)v6 + 5) = 0LL;
      *((_QWORD *)v6 + 6) = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 && (int)CRecycleBinManager::_Initialize((HDPA *)v7) >= 0 )
    {
      do
      {
        CRecycleBinManager::_compactionState = 1;
        if ( (int)CRecycleBinManager::_InitializeAllBins(v7) >= 0 )
        {
          for ( i = 0LL; ; ++i )
          {
            v9 = (struct _DPA *)*((_QWORD *)v7 + 8);
            v10 = v9 ? *(_DWORD *)v9 : 0;
            if ( i >= v10 )
              break;
            Ptr = g_pfn_DPA_GetPtr(v9, i);
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 24LL))(Ptr);
          }
        }
        IsEmpty = CRecycleBinManager::IsEmpty((struct _DPA **)v7);
        UpdateRecycleBinIcon(IsEmpty != 0);
        SHChangeNotify(0, 0x3000u, 0LL, 0LL);
        Sleep(0x64u);
      }
      while ( (_InterlockedCompareExchange(&CRecycleBinManager::_compactionState, 0, 1) & 2) != 0 );
      CRecycleBinManager::Release(v7);
    }
  }
  if ( !v4 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v3, &ShellTask_RecycleBin_CompactAndPurgeThread_Stop, v5);
  return 0LL;
}
