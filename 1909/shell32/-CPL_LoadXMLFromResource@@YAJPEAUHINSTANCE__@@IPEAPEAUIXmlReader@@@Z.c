/*
 * XREFs of ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x1800DF538
 * Callers:
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x1800E0420 (-_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800E4AC8 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ?_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x18041A6DC (-_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z.c)
 * Callees:
 *     ?CPL_LoadXMLFromStream@@YAJPEAUIStream@@PEAPEAUIXmlReader@@@Z @ 0x1800DD6E8 (-CPL_LoadXMLFromStream@@YAJPEAUIStream@@PEAPEAUIXmlReader@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPL_LoadXMLFromResource(HINSTANCE a1, unsigned __int16 a2, struct IXmlReader **a3)
{
  int XMLFromStream; // ebx
  struct IStream *v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  XMLFromStream = SHCreateStreamOnModuleResourceW(a1, a2, L"XML", &v6);
  if ( XMLFromStream >= 0 )
  {
    XMLFromStream = CPL_LoadXMLFromStream(v6, a3);
    ((void (__fastcall *)(struct IStream *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)XMLFromStream;
}
