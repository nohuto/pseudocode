/*
 * XREFs of ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180308090
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18002B5C4 (-SHCoInitialize@@YAJXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x180061A30 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x180061ADC (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     UpdateRecycleBinIcon @ 0x180239C14 (UpdateRecycleBinIcon.c)
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x180307A10 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x180308518 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinManager::_CompactAndPurgeThread(__int64 a1)
{
  __int64 v1; // rcx
  HRESULT v2; // esi
  CRecycleBinManager *v3; // rax
  CRecycleBinManager *v4; // rbx
  INT_PTR i; // rdi
  struct _DPA *v6; // rcx
  int v7; // eax
  PVOID Ptr; // rax
  int IsEmpty; // eax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_RecycleBin_CompactAndPurgeThread_Start);
  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    v3 = (CRecycleBinManager *)DirectUI::HAllocAndZero((DirectUI *)0x48);
    v4 = v3;
    if ( v3 )
    {
      *((_DWORD *)v3 + 4) = 1;
      *(_QWORD *)v3 = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
      *((_QWORD *)v3 + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
      *((_QWORD *)v3 + 7) = 0LL;
      *((_QWORD *)v3 + 8) = 0LL;
      *((_QWORD *)v3 + 5) = 0LL;
      *((_QWORD *)v3 + 6) = 0LL;
    }
    else
    {
      v4 = 0LL;
    }
    if ( v4 && (int)CRecycleBinManager::_Initialize((HDPA *)v4) >= 0 )
    {
      do
      {
        CRecycleBinManager::_compactionState = 1;
        if ( (int)CRecycleBinManager::_InitializeAllBins(v4) >= 0 )
        {
          for ( i = 0LL; ; ++i )
          {
            v6 = (struct _DPA *)*((_QWORD *)v4 + 8);
            v7 = v6 ? *(_DWORD *)v6 : 0;
            if ( i >= v7 )
              break;
            Ptr = g_pfn_DPA_GetPtr(v6, i);
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 24LL))(Ptr);
          }
        }
        IsEmpty = CRecycleBinManager::IsEmpty((struct _DPA **)v4);
        UpdateRecycleBinIcon(IsEmpty != 0);
        SHChangeNotify(0, 0x3000u, 0LL, 0LL);
        Sleep(0x64u);
      }
      while ( (_InterlockedCompareExchange(&CRecycleBinManager::_compactionState, 0, 1) & 2) != 0 );
      CRecycleBinManager::Release(v4);
    }
  }
  if ( !v2 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v1, &ShellTask_RecycleBin_CompactAndPurgeThread_Stop);
  return 0LL;
}
