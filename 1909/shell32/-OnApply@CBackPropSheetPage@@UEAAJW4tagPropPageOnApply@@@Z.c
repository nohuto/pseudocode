/*
 * XREFs of ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x1804C10F0
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x1800311F0 (Str_SetPtrW.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?AreEditAndDisplaySchemesDifferent@@YAHPEAUIActiveDesktop@@@Z @ 0x1804AC11C (-AreEditAndDisplaySchemesDifferent@@YAHPEAUIActiveDesktop@@@Z.c)
 *     ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z @ 0x1804B1DA8 (-LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_MergeDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804B2C0C (-_MergeDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_MergeIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804B2CF8 (-_MergeIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_SaveDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ @ 0x1804C2CD4 (-_SaveDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x1804C2F04 (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::OnApply(__int64 a1, unsigned int a2)
{
  int v2; // edi
  WCHAR *v5; // rsi
  CDesktopIconPropSheetPage *v6; // rcx

  v2 = 0;
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 5424) )
    {
      (*(void (__fastcall **)(struct IActiveDesktop *, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk + 40LL))(
        g_pActiveDesk,
        *(_QWORD *)(a1 + 5440),
        0LL);
      if ( (*(int (__fastcall **)(struct IActiveDesktop *, _QWORD))(*(_QWORD *)g_pActiveDesk + 24LL))(
             g_pActiveDesk,
             g_dwApplyFlags) < 0 )
      {
        (*(void (__fastcall **)(struct IActiveDesktop *, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk + 40LL))(
          g_pActiveDesk,
          *(_QWORD *)(a1 + 5464),
          0LL);
        (*(void (__fastcall **)(struct IActiveDesktop *, _QWORD))(*(_QWORD *)g_pActiveDesk + 24LL))(
          g_pActiveDesk,
          g_dwApplyFlags);
      }
      else
      {
        g_pfn_Str_SetPtrW((LPWSTR *)(a1 + 5464), *(LPCWSTR *)(a1 + 5440));
      }
    }
    v5 = *(WCHAR **)(a1 + 5528);
    if ( v5 )
    {
      if ( AreEditAndDisplaySchemesDifferent((struct IActiveDesktop *)(a1 + 8)) )
        g_dwApplyFlags |= 8u;
      CDesktopIconPropSheetPage::_MergeIconState(v5, (struct IPropertyBag *)((a1 + 8) & -(__int64)(a1 != 40)));
      CDesktopIconPropSheetPage::_MergeDeskIconState(
        (CDesktopIconPropSheetPage *)v5,
        (struct IPropertyBag *)((a1 + 8) & -(__int64)(a1 != 40)));
    }
    v2 = CBackPropSheetPage::_SaveIconState(a1 - 40, a2);
    if ( v2 >= 0 )
    {
      v2 = CBackPropSheetPage::_SaveDesktopOptionsState((CBackPropSheetPage *)(a1 - 40));
      if ( v2 >= 0 )
      {
        v6 = *(CDesktopIconPropSheetPage **)(a1 + 5528);
        if ( v6 )
          CDesktopIconPropSheetPage::LoadState(v6, (struct IPropertyBag *)((a1 + 8) & -(__int64)(a1 != 40)));
      }
    }
    SetWindowLongPtrW(*(HWND *)(a1 + 5408), 0, 0LL);
  }
  return (unsigned int)v2;
}
