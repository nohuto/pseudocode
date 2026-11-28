/*
 * XREFs of LoadIconWithScaleDown @ 0x1800A6ED0
 * Callers:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x18006BCCC (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x1800B1FA0 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x1801C9DE8 (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x180327D3C (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180353338 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x180455D70 (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x18045742C (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180475498 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall LoadIconWithScaleDown(HINSTANCE hinst, PCWSTR pszName, int cx, int cy, HICON *phico)
{
  __int64 (__fastcall *v5)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *); // rax

  v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_1805F9990;
  if ( qword_1805F9990 == -1 )
  {
    GetProcFromComCtl32(&qword_1805F9990, 381LL);
    v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_1805F9990;
  }
  if ( v5 )
    return v5(hinst, pszName, (unsigned int)cx, (unsigned int)cy, phico);
  else
    return -2147467259;
}
