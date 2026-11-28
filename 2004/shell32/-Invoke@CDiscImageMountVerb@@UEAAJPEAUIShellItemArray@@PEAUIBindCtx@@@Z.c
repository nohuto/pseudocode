/*
 * XREFs of ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18039DDC0
 * Callers:
 *     ?Execute@CDiscImageMountVerb@@UEAAJXZ @ 0x18039D490 (-Execute@CDiscImageMountVerb@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1801DDA20 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801E6AD0 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x18022F93C (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18025FD78 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDiscImageMountVerb::Invoke(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  __int64 v5; // r8
  void *v6; // rcx
  struct IStream **v7; // rbx
  LPUNKNOWN pUnk; // [rsp+30h] [rbp-28h] BYREF
  LPSTREAM *ppStm[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_DiscImage_MountVerb_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppStm);
  pUnk = 0LL;
  if ( (int)SHCopyItemArrayConvertLinksToTargets(
              a2,
              *((_QWORD *)this - 13),
              (__int64)a3,
              3u,
              (struct IShellItemArray **)&pUnk) >= 0 )
  {
    Fire_ExplorerTelemetryFromSiteWithShellItemArray(*((_QWORD *)this - 13), 15488, v5, (struct IShellItemArray *)pUnk);
    if ( (int)CTLocalAllocPolicy::Alloc(v6, 64, 0x10uLL, (void **)ppStm) >= 0 )
    {
      v7 = ppStm[0];
      IUnknown_GetParentWindow(*((struct IUnknown **)this - 13), (HWND *)ppStm[0] + 1);
      if ( CoMarshalInterThreadInterfaceInStream(&GUID_b63ea76d_1f85_456f_a19c_48159efa858b, pUnk, v7) >= 0 )
      {
        if ( SHCreateThread(MountThreadProc, v7, 0xCu, 0LL) )
          v7 = 0LL;
        else
          SafeReleaseMarshalInterface(v7);
      }
      LocalFree(v7);
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&pUnk);
  return 0LL;
}
