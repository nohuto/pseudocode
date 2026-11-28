/*
 * XREFs of ??$InitialNavToDefaultLocation@PBGW4NavigationTarget@@@FileExplorerTelemetry@@SGX$$QAPBG$$QAW4NavigationTarget@@@Z @ 0x69BDDC7D
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UAGJXZ @ 0x69BDDFD0 (-Execute@COpenDefaultLocationCommand@@UAGJXZ.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69ADD48E (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@.c)
 */

struct FileExplorerLogging *__fastcall FileExplorerTelemetry::InitialNavToDefaultLocation<unsigned short const *,enum NavigationTarget>(
        int *a1,
        int *a2)
{
  struct FileExplorerLogging *result; // eax
  _DWORD *v5; // ecx
  int v6; // [esp+8h] [ebp-8h] BYREF
  int v7; // [esp+Ch] [ebp-4h] BYREF

  result = FileExplorerLogging::Instance();
  v5 = (_DWORD *)*((_DWORD *)result + 1);
  if ( *v5 > 5u )
  {
    v6 = *a2;
    v7 = *a1;
    return (struct FileExplorerLogging *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                                           (int)v5,
                                           (unsigned __int8 *)&word_6986F3B2,
                                           (int)v5,
                                           (int)v5,
                                           (const WCHAR **)&v7,
                                           (const WCHAR *)&v6);
  }
  return result;
}
