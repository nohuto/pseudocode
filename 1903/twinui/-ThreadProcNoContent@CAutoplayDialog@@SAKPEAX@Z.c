/*
 * XREFs of ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z @ 0x180176AF0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x18016E964 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18016FC80 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18017A53C (-RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayDialog::ThreadProcNoContent(void *pv, __int64 a2, const _GUID *a3)
{
  unsigned int Chooser; // edi
  CAutoplayUIManager *v5; // rcx
  const _GUID *v6; // r8

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AutoPlay_DialogNoContentThread_Start, a3);
  Chooser = CAutoPlayHandlerChooser::CreateChooser((CAutoPlayHandlerChooser *)pv);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x17u, WPP_973476c37d4f31b82a4ca6e8afadece6_Traceguids);
  }
  Sleep(0xBB8u);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)pv + 47) + 24LL))(*((_QWORD *)pv + 47), *((_QWORD *)pv + 2));
  CAutoplayUIManager::RemoveUIData(v5, *((const wchar_t **)pv + 2));
  SetEvent(*((HANDLE *)pv + 46));
  CAutoPlayHandlerChooser::Release((CAutoPlayHandlerChooser *)pv);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AutoPlay_DialogNoContentThread_Stop, v6);
  return Chooser;
}
