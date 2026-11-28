/*
 * XREFs of ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z @ 0x18031AD7C
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18031946C (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 * Callees:
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 */

__int64 __fastcall _IsEventHandlerInList(LPCWCH lpString1, struct _DPA **a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  struct _DPA *v6; // rcx
  int v7; // eax
  const WCHAR *Ptr; // rax

  v2 = 0;
  v5 = 0;
  do
  {
    v6 = *a2;
    if ( *a2 )
      v7 = *(_DWORD *)v6;
    else
      v7 = 0;
    if ( v5 >= v7 )
      break;
    Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v6, v5);
    if ( CompareStringOrdinal(lpString1, -1, Ptr, -1, 1) == 2 )
      v2 = 1;
    ++v5;
  }
  while ( !v2 );
  return v2;
}
