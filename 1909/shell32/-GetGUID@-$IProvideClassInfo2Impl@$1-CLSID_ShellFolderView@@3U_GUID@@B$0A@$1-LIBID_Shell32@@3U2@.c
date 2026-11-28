/*
 * XREFs of ?GetGUID@?$IProvideClassInfo2Impl@$1?CLSID_ShellFolderView@@3U_GUID@@B$0A@$1?LIBID_Shell32@@3U2@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJKPEAU_GUID@@@Z @ 0x1804A8600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::IProvideClassInfo2Impl<&_GUID const CLSID_ShellFolderView,0,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::GetGUID(
        __int64 a1,
        __int64 a2,
        GUID *a3)
{
  __int64 result; // rax

  if ( !a3 )
    return 2147500035LL;
  result = 2147500037LL;
  *a3 = GUID_NULL;
  return result;
}
