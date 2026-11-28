/*
 * XREFs of LoadIconWithScaleDown @ 0x1800C98CC
 * Callers:
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x180002C4C (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x18001A84C (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800C252C (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x1800F2490 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x18023C3D4 (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1803BD884 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803EDE50 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1804F29FC (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CAAC8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall LoadIconWithScaleDown(HINSTANCE hinst, PCWSTR pszName, int cx, int cy, HICON *phico)
{
  __int64 (__fastcall *v5)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *); // rax

  v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_1806D5A00;
  if ( qword_1806D5A00 == -1 )
  {
    GetProcFromComCtl32(&qword_1806D5A00, 381LL);
    v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_1806D5A00;
  }
  if ( v5 )
    return v5(hinst, pszName, (unsigned int)cx, (unsigned int)cy, phico);
  else
    return -2147467259;
}
