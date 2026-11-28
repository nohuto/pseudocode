/*
 * XREFs of ?GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x1801ED588
 * Callers:
 *     IsIDListInNameSpace @ 0x1801F70F4 (IsIDListInNameSpace.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800927F8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     GetNamespaceCLSIDFromIDList @ 0x1801F625C (GetNamespaceCLSIDFromIDList.c)
 */

__int64 __fastcall GetParentNamespaceCLSID(const ITEMIDLIST *a1, struct _GUID *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int NamespaceCLSIDFromIDList; // eax
  unsigned int v6; // edi
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  pv = 0LL;
  *a2 = GUID_NULL;
  v3 = SHILCloneFirst(a1, (struct _ITEMID_CHILD **)&pv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    NamespaceCLSIDFromIDList = GetNamespaceCLSIDFromIDList(pv, a2);
    v6 = NamespaceCLSIDFromIDList;
    if ( NamespaceCLSIDFromIDList >= 0 )
    {
      v4 = 0;
    }
    else
    {
      v4 = -2147023728;
      if ( NamespaceCLSIDFromIDList != -2147023728 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB49,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
          (const char *)(unsigned int)NamespaceCLSIDFromIDList);
        v4 = v6;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB48,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
      (const char *)(unsigned int)v3);
  }
  CoTaskMemFree(pv);
  return v4;
}
