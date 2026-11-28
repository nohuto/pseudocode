/*
 * XREFs of ??$OplockInterruptSourceCreated@AAK@ChangeNotifyTelemetry@@SGXAAK@Z @ 0x69AB2821
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z @ 0x6993AA93 (-_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69978229 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 */

struct FileExplorerLogging *__thiscall ChangeNotifyTelemetry::OplockInterruptSourceCreated<unsigned long &>(int *this)
{
  struct FileExplorerLogging *result; // eax
  _DWORD *v3; // ecx
  int v4; // [esp+4h] [ebp-4h] BYREF

  result = FileExplorerLogging::Instance();
  v3 = (_DWORD *)*((_DWORD *)result + 1);
  if ( *v3 > 5u )
  {
    v4 = *this;
    return (struct FileExplorerLogging *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                                           (int)v3,
                                           (unsigned __int8 *)byte_6986C359,
                                           (int)v3,
                                           (int)v3,
                                           (int)&v4);
  }
  return result;
}
