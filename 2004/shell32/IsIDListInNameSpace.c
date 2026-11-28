/*
 * XREFs of IsIDListInNameSpace @ 0x180219AA8
 * Callers:
 *     SHILAliasTranslate @ 0x18006B370 (SHILAliasTranslate.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x18020FC48 (-GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall IsIDListInNameSpace(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  int ParentNamespaceCLSID; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  ParentNamespaceCLSID = GetParentNamespaceCLSID(a1, &v5);
  v2 = 0;
  if ( ParentNamespaceCLSID >= 0 )
  {
    v3 = *(_QWORD *)&CLSID_MyComputer.Data1 - *(_QWORD *)&v5.Data1;
    if ( *(_QWORD *)&CLSID_MyComputer.Data1 == *(_QWORD *)&v5.Data1 )
      v3 = *(_QWORD *)CLSID_MyComputer.Data4 - *(_QWORD *)v5.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
