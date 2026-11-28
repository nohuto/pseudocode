/*
 * XREFs of ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z @ 0x1801C1850
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x1801BA408 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x1801BB4C0 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801C4F20 (-RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayDialog::ThreadProcNoContent(void *pv)
{
  unsigned int Chooser; // edi
  CAutoplayUIManager *v3; // rcx

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AutoPlay_DialogNoContentThread_Start);
  Chooser = CAutoPlayHandlerChooser::CreateChooser((CAutoPlayHandlerChooser *)pv);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x17u, WPP_26af0a934a583ec2e53c863b487b8ee1_Traceguids);
  }
  Sleep(0xBB8u);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)pv + 47) + 24LL))(*((_QWORD *)pv + 47), *((_QWORD *)pv + 2));
  CAutoplayUIManager::RemoveUIData(v3, *((const wchar_t **)pv + 2));
  SetEvent(*((HANDLE *)pv + 46));
  CAutoPlayHandlerChooser::Release((CAutoPlayHandlerChooser *)pv);
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AutoPlay_DialogNoContentThread_Stop);
  return Chooser;
}
