/*
 * XREFs of ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x18042665C
 * Callers:
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180422DF0 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180426480 (-_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180427A88 (-_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x180427CD8 (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180002FDC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ?_CheckSourceOrItemAccess@CFSTransfer@@AEAAJKPEAUIShellItem@@@Z @ 0x1804249E0 (-_CheckSourceOrItemAccess@CFSTransfer@@AEAAJKPEAUIShellItem@@@Z.c)
 *     ?_HandleAccessDeniedSrcCDRom@CFSTransfer@@AEAAJXZ @ 0x180426394 (-_HandleAccessDeniedSrcCDRom@CFSTransfer@@AEAAJXZ.c)
 */

__int64 __fastcall CFSTransfer::_HandleBaseApiErrorsSrc(
        const unsigned __int16 **this,
        int a2,
        DWORD a3,
        struct IShellItem *a4)
{
  unsigned int v8; // ebx

  v8 = 2555907;
  if ( a2 == -2147024894
    && *((_DWORD *)this + 42) == 3
    && ((*((_DWORD *)this + 43) & 0x400) != 0
     || (wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService((__int64)this, 3u),
         *((_BYTE *)this + 240))) )
  {
    return 0;
  }
  else if ( (unsigned int)CFSTransfer::_CheckSourceOrItemAccess((CFSTransfer *)this, a3, a4) )
  {
    switch ( a2 )
    {
      case -2147024893:
        return (unsigned int)-2144927709;
      case -2147024891:
        v8 = CFSTransfer::_HandleAccessDeniedSrcCDRom(this);
        if ( v8 == 2555907 )
          return this[26] != 0LL ? -2144927711 : 2555907;
        break;
      case -2147024864:
        return (unsigned int)-2144927705;
      case -2147023673:
      case -2147023661:
        return (unsigned int)-2144927744;
    }
  }
  return v8;
}
