/*
 * XREFs of ??0PiiSafeShellitemParsingNameProperties@@AAE@ABVPiiSafeShellitemParsingName@@@Z @ 0x6990C3FD
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@QAE@ABVPiiSafeShellitemParsingName@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6990B532 (--0PiiSafeShellitemParsingNameProperties@@QAE@ABVPiiSafeShellitemParsingName@@PBU_ITEMIDLIST_ABS.c)
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPAUIShellItem@@PAUIUnknown@@K@Z @ 0x6990B5DA (-CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 * Callees:
 *     details::safemake_cotaskmem_string_nothrow @ 0x6990C4B3 (details--safemake_cotaskmem_string_nothrow.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@ABEXXZ @ 0x69962DAD (-EnsurePiiSafe@PiiSafeShellitemParsingName@@ABEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

PiiSafeShellitemParsingNameProperties *__thiscall PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        PiiSafeShellitemParsingNameProperties *this,
        const struct PiiSafeShellitemParsingName *a2)
{
  int *v3; // edi
  int *v4; // eax
  int *v5; // ebx
  int v6; // ecx
  int v7; // eax
  PiiSafeShellitemParsingNameProperties *result; // eax
  int v9; // [esp+18h] [ebp-1Ch] BYREF
  void (__stdcall *v10)(LPVOID); // [esp+1Ch] [ebp-18h] BYREF
  _DWORD v11[4]; // [esp+20h] [ebp-14h] BYREF
  int v12; // [esp+30h] [ebp-4h]

  v10 = (void (__stdcall *)(LPVOID))this;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_BYTE *)this + 48) = 0;
  v3 = (int *)((char *)this + 56);
  v12 = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  LOBYTE(v12) = 1;
  *((_DWORD *)this + 17) = 0;
  *((_BYTE *)this + 72) = 0;
  v4 = (int *)details::safemake_cotaskmem_string_nothrow(&v9, *(_DWORD *)a2);
  v5 = v4;
  if ( v3 != v4 )
  {
    v6 = *v3;
    v7 = *v4;
    v11[0] = *v5;
    if ( v6 )
    {
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v6);
      v7 = v11[0];
    }
    *v3 = v7;
    *v5 = 0;
  }
  if ( v9 )
  {
    v11[0] = v9;
    v10 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, v11);
  }
  PiiSafeShellitemParsingName::EnsurePiiSafe(a2);
  result = this;
  *((_DWORD *)this + 17) = *((_DWORD *)a2 + 2);
  return result;
}
