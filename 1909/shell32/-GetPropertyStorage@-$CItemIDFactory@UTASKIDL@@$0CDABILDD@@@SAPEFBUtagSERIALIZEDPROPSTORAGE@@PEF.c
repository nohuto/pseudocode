/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180355034
 * Callers:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180354F30 (-GetPropertyFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEB.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180355068 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATI.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803569F8 (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CItemIDFactory<TASKIDL,587303731>::GetPropertyStorage(__int64 a1)
{
  __int64 IsValid; // rax
  _DWORD *v2; // r8
  int v3; // ecx
  __int64 result; // rax

  IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a1);
  if ( !IsValid || !*(_WORD *)(IsValid + 10) )
    return 0LL;
  v3 = *(unsigned __int16 *)(IsValid + 10);
  result = IsValid + 50;
  *v2 = v3;
  return result;
}
