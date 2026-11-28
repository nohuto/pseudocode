/*
 * XREFs of ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803031E0
 * Callers:
 *     ?Execute@CDiscImageMountVerb@@UEAAJXZ @ 0x1803029F0 (-Execute@CDiscImageMountVerb@@UEAAJXZ.c)
 * Callees:
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180026BDC (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180056E8C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x18017CD34 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1801C0BA8 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1801EA338 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 */

__int64 __fastcall CDiscImageMountVerb::Invoke(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  void *v7; // rcx
  struct IStream **v8; // rbx
  LPSTREAM *ppStm; // [rsp+30h] [rbp-28h] BYREF
  LPUNKNOWN pUnk; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &Shell32_DiscImage_MountVerb_Start);
  v5 = *((_QWORD *)this - 13);
  pUnk = 0LL;
  if ( (int)SHCopyItemArrayConvertLinksToTargets(a2, v5, (__int64)a3, 3u, (struct IShellItemArray **)&pUnk) >= 0 )
  {
    Fire_ExplorerTelemetryFromSiteWithShellItemArray(
      *((_QWORD *)this - 13),
      0x3C80u,
      v6,
      (struct IShellItemArray *)pUnk);
    if ( (int)CTLocalAllocPolicy::Alloc(v7, 64, 0x10uLL, (void **)&ppStm) >= 0 )
    {
      v8 = ppStm;
      IUnknown_GetParentWindow(*((struct IUnknown **)this - 13), (HWND *)ppStm + 1);
      if ( CoMarshalInterThreadInterfaceInStream(&GUID_b63ea76d_1f85_456f_a19c_48159efa858b, pUnk, v8) >= 0 )
      {
        if ( SHCreateThread(MountThreadProc, v8, 0xCu, 0LL) )
          v8 = 0LL;
        else
          SafeReleaseMarshalInterface(v8);
      }
      LocalFree(v8);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pUnk);
  return 0LL;
}
