/*
 * XREFs of ??1PiiSafeShellitemParsingNameProperties@@QAE@XZ @ 0x6996F40A
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@QAE@ABVPiiSafeShellitemParsingName@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6990B532 (--0PiiSafeShellitemParsingNameProperties@@QAE@ABVPiiSafeShellitemParsingName@@PBU_ITEMIDLIST_ABS.c)
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPAUIShellItem@@PAUIUnknown@@K@Z @ 0x6990B5DA (-CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_.c)
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPBGH2HW4DateViewFormat@1@@Z @ 0x6990C8FF (-FolderViewModeAndImageSize_@FileExplorerTelemetry@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMOD.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 *     ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z @ 0x69C2867D (-FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(
        PiiSafeShellitemParsingNameProperties *this)
{
  void (__stdcall *v2)(LPVOID); // [esp+Ch] [ebp-18h] BYREF
  void (__stdcall *v3)(LPVOID); // [esp+10h] [ebp-14h] BYREF
  int v4; // [esp+20h] [ebp-4h]

  if ( *((_DWORD *)this + 16) )
  {
    v3 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 16);
    v2 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  if ( *((_DWORD *)this + 15) )
  {
    v2 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 15);
    v3 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v2);
  }
  if ( *((_DWORD *)this + 14) )
  {
    v2 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 14);
    v3 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v2);
  }
  v4 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 20);
  v4 = -1;
  if ( *((_DWORD *)this + 4) )
  {
    v2 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 4);
    v3 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v2);
  }
}
