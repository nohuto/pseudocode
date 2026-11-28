/*
 * XREFs of SHMultiFileProperties @ 0x1802879A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHMultiFileProperties(IDataObject *pdtobj, DWORD dwFlags)
{
  return SHLaunchPropSheet((IUnknown *)pdtobj, 0LL, (__int128 *)&CLSID_ShellFileDefExt);
}
