/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800C0860
 * Callers:
 *     ?ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x180011EF8 (-ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18008AABC (--1CDefView@@EEAA@XZ.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800EE65C (--1CAutoComplete@@MEAA@XZ.c)
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x180106EF8 (--1CDUIViewFrame@@EEAA@XZ.c)
 *     _lambda_8ea0fdca99fb9bfc8f5a4f1f0e580736_::operator() @ 0x1801BE3FC (_lambda_8ea0fdca99fb9bfc8f5a4f1f0e580736_--operator().c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D1834 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ??_EBanner@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x18054D6F0 (--_EBanner@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z.c)
 *     ?OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18054DD00 (-OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
        __int64 a1,
        __int64 a2)
{
  _BYTE *v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi

  v3 = *(_BYTE **)a1;
  if ( v3 )
  {
    v4 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v5 = 0LL;
      do
      {
        v3 = *(_BYTE **)a1;
        if ( *(_QWORD *)(v5 + *(_QWORD *)a1) )
        {
          LOBYTE(a2) = v3[v5 + 8];
          AllowDarkModeForWindow(*(_QWORD *)&v3[v5], a2);
          v3 = *(_BYTE **)a1;
        }
        ++v4;
        v5 += 16LL;
      }
      while ( v4 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(v3);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
