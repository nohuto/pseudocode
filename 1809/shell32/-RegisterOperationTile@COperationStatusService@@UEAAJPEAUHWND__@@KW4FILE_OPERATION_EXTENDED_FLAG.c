/*
 * XREFs of ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D22C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019D628 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A0218 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x1802D2878 (-Set@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x1802D4AD8 (-_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802D6DFC (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ @ 0x1802DD4D8 (-_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ.c)
 *     ?s_CreateInstance@COperationStatusServiceTimer@@SAJPEAUHWND__@@PEAPEAV1@@Z @ 0x1802E1B1C (-s_CreateInstance@COperationStatusServiceTimer@@SAJPEAUHWND__@@PEAPEAV1@@Z.c)
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x1802E1BA4 (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION.c)
 */

__int64 __fastcall COperationStatusService::RegisterOperationTile(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        DPI_AWARENESS_CONTEXT dpiContext,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  struct COperationStatusServiceTimer **v9; // r13
  signed int Instance; // ebx
  HWND HWND; // rax
  unsigned int v12; // ebp
  unsigned int v13; // r14d
  HWND v14; // rsi
  unsigned __int16 v15; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v17; // rdx
  __int64 *v18; // rcx
  DPI_AWARENESS_CONTEXT v23; // [rsp+88h] [rbp-60h]
  IUnknown *punk; // [rsp+90h] [rbp-58h] BYREF

  *a8 = 0LL;
  v9 = (struct COperationStatusServiceTimer **)(a1 - 48);
  v23 = SetThreadDpiAwarenessContext(dpiContext);
  COperationStatusService::_CompleteRemoveStatusTiles((COperationStatusService *)v9);
  Instance = COperationStatusService::_EnsureStatusView((COperationStatusService *)v9);
  if ( Instance >= 0 )
  {
    Instance = v9[31] == 0LL ? 0x80004005 : 0;
    if ( !v9[31] )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 48));
      Instance = COperationStatusServiceTimer::s_CreateInstance(HWND, v9 + 31);
    }
    if ( Instance >= 0 )
    {
      Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                   a1 + 96,
                   0xAuLL);
      if ( Instance >= 0 )
      {
        v12 = *(_DWORD *)(a1 + 168);
        v13 = *(_DWORD *)(a1 + 172);
        punk = 0LL;
        *(_DWORD *)(a1 + 168) = v12 + 1;
        *(_DWORD *)(a1 + 172) = v13 + 1;
        v14 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 48));
        v15 = StrToID(L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 184), v15);
        Instance = COperationStatusTile::s_CreateInstance(
                     Descendent,
                     a2,
                     v12,
                     v13,
                     a3,
                     a4,
                     a6,
                     (a1 + 56) & -(__int64)(v9 != 0LL),
                     (a1 + 64) & -(__int64)(v9 != 0LL),
                     v14);
        if ( Instance >= 0 )
        {
          v17 = *(_QWORD *)(a1 + 104);
          Instance = 0;
          if ( v17 != *(_QWORD *)(a1 + 120)
            || (Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                             a1 + 96,
                             v17 + 1),
                Instance >= 0) )
          {
            v18 = (__int64 *)(*(_QWORD *)(a1 + 96) + 8 * (*(_QWORD *)(a1 + 104))++);
            if ( v18 )
              ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v18, (__int64 *)&punk);
          }
          if ( Instance >= 0 )
          {
            COperationStatusService::_ReserveEmptySlotsForPendingTilesRemoval((COperationStatusService *)(a1 - 48));
            Instance = COperationStatusServiceTimer::Set(*(COperationStatusServiceTimer **)(a1 + 200));
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD *))punk->lpVtbl->QueryInterface)(
                           punk,
                           a7,
                           a8);
              if ( Instance >= 0 )
                IUnknown_SetSite(punk, (IUnknown *)(a1 & -(__int64)(a1 != 48)));
            }
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
      }
    }
  }
  SetThreadDpiAwarenessContext(v23);
  return (unsigned int)Instance;
}
