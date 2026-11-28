/*
 * XREFs of ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x18011E4E4
 * Callers:
 *     ?Execute@CDiscImageMountVerb@@UEAAJXZ @ 0x180364F20 (-Execute@CDiscImageMountVerb@@UEAAJXZ.c)
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803657C0 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801C1C74 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180207838 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802084FC (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x180233A18 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 */

__int64 __fastcall CDiscImageMountVerb::InvokeCommand(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        __int64 a3)
{
  __int64 v5; // rdx
  int v6; // edi
  __int64 v7; // r8
  void *v8; // rcx
  LPSTREAM *v9; // rbx
  LPSTREAM *ppStm; // [rsp+30h] [rbp-28h] BYREF
  LPUNKNOWN pUnk; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_DiscImage_MountVerb_Start, a3);
  v5 = *((_QWORD *)this + 1);
  pUnk = 0LL;
  v6 = SHCopyItemArrayConvertLinksToTargets(a2, v5, a3, 3LL, &pUnk);
  if ( v6 < 0 )
    goto LABEL_10;
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(*((_QWORD *)this + 1), 15488LL, v7, pUnk);
  v6 = CTLocalAllocPolicy::Alloc(v8, 64, 0x10uLL, (void **)&ppStm);
  if ( v6 < 0 )
    goto LABEL_10;
  v9 = ppStm;
  IUnknown_GetParentWindow(*((struct IUnknown **)this + 1), (HWND *)ppStm + 1);
  v6 = CoMarshalInterThreadInterfaceInStream(&GUID_b63ea76d_1f85_456f_a19c_48159efa858b, pUnk, v9);
  if ( v6 >= 0 )
  {
    if ( SHCreateThread(MountThreadProc, v9, 0xCu, 0LL) )
      v9 = 0LL;
    else
      SafeReleaseMarshalInterface(v9);
  }
  LocalFree(v9);
  if ( v6 < 0 )
LABEL_10:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x46D,
      (__int64)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v6);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&pUnk);
  return 0LL;
}
