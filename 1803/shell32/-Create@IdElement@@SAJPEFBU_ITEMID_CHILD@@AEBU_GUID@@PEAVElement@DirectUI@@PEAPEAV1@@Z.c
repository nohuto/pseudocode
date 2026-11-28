/*
 * XREFs of ?Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x1800C7404
 * Callers:
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1800C5520 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180094F94 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800C73E0 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall IdElement::Create(
        const struct _ITEMID_CHILD *a1,
        const struct _GUID *a2,
        struct DirectUI::Element *a3,
        struct IdElement **a4)
{
  unsigned int v8; // esi
  struct IdElement *v9; // rax
  struct IdElement *v10; // rbx
  int v11; // eax
  __int64 v12; // rcx

  v8 = -2147024882;
  v9 = (struct IdElement *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  v10 = v9;
  if ( v9 )
    memset_0(v9, 0, 0x20uLL);
  else
    v10 = 0LL;
  *a4 = v10;
  if ( v10 )
  {
    v11 = SHILCloneFirst(a1, (struct _ITEMID_CHILD **)v10);
    v12 = (__int64)*a4;
    v8 = v11;
    if ( v11 < 0 )
    {
      if ( v12 )
        CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v12);
      *a4 = 0LL;
    }
    else
    {
      *(_QWORD *)(v12 + 24) = a3;
      *(struct _GUID *)(v12 + 8) = *a2;
    }
  }
  return v8;
}
