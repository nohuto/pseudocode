/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x18004C9F0
 * Callers:
 *     ?Reset@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x180016F80 (-Reset@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18006B3C8 (--1CDefView@@EEAA@XZ.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800D283C (--1CAutoComplete@@MEAA@XZ.c)
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x1800FEE5C (--1CDUIViewFrame@@EEAA@XZ.c)
 *     _lambda_d203cd0231ad74a191b23bd99763a8a8_::operator() @ 0x1801C0944 (_lambda_d203cd0231ad74a191b23bd99763a8a8_--operator().c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D4BB0 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ??_EBannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x18054F2C0 (--_EBannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GBannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x18054F310 (--_GBannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z.c)
 *     ?Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x180556870 (-Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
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
