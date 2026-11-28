/*
 * XREFs of ?IsRegisteredCPLApplet@@YA_NPEBGPEBUControlData@@@Z @ 0x1803B7A54
 * Callers:
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803B85AC (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 */

char __fastcall IsRegisteredCPLApplet(LPCWCH lpString2, const struct ControlData *a2)
{
  char v2; // di
  int v5; // ebx
  LPCWCH *ItemPtr; // rax

  v2 = 0;
  v5 = **((_DWORD **)a2 + 1) - 1;
  do
  {
    if ( v5 < 0 )
      break;
    ItemPtr = (LPCWCH *)g_pfn_DSA_GetItemPtr(*((HDSA *)a2 + 1), v5);
    if ( CompareStringOrdinal(*ItemPtr, -1, lpString2, -1, 1) == 2 )
      v2 = 1;
    --v5;
  }
  while ( !v2 );
  return v2;
}
