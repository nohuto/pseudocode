/*
 * XREFs of ??$ShellNew_CentennialExtCached@PBG@FileExplorerTelemetry@@SGX$$QAPBG@Z @ 0x69C70EA3
 * Callers:
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@PAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@@Z @ 0x69C71409 (-AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV-$CCaseInsensitiveStringHashTable@PAUNewMenu.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@@Z @ 0x69A27BE1 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT.c)
 */

struct FileExplorerLogging *__thiscall FileExplorerTelemetry::ShellNew_CentennialExtCached<unsigned short const *>(
        int *this)
{
  struct FileExplorerLogging *result; // eax
  _DWORD *v3; // ecx
  int v4; // [esp+4h] [ebp-4h] BYREF

  result = FileExplorerLogging::Instance();
  v3 = (_DWORD *)*((_DWORD *)result + 1);
  if ( *v3 > 5u )
  {
    v4 = *this;
    return (struct FileExplorerLogging *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                                           (int)v3,
                                           (unsigned __int8 *)dword_69872004,
                                           0,
                                           (int)v3,
                                           (const WCHAR **)&v4);
  }
  return result;
}
