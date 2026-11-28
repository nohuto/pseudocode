/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x180023088
 * Callers:
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x180022FF8 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x1800230F0 (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x1802BE8A0 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18038CC6C (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?OnDPIChanged@CPinPropertyControl@@EEAAJXZ @ 0x18038CE80 (-OnDPIChanged@CPinPropertyControl@@EEAAJXZ.c)
 * Callees:
 *     ImageList_Destroy @ 0x180022444 (ImageList_Destroy.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>::reset(
        struct _IMAGELIST **a1,
        struct _IMAGELIST *a2)
{
  struct _IMAGELIST *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    ImageList_Destroy(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
