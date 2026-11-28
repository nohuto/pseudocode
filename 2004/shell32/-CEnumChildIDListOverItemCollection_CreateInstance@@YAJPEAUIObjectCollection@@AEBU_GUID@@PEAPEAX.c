/*
 * XREFs of ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E4310
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18005F840 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Clone@CEnumChildIDListOverItemCollection@@UEAAJPEAPEAUIEnumIDList@@@Z @ 0x1801E49E0 (-Clone@CEnumChildIDListOverItemCollection@@UEAAJPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x180101280 (-Release@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEnumChildIDListOverItemCollection_CreateInstance(
        struct IObjectCollection *a1,
        const struct _GUID *a2,
        void **a3)
{
  _QWORD *v6; // rax
  _DWORD *v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 3) = 0;
    *v6 = &CEnumChildIDListOverItemCollection::`vftable';
    v6[2] = a1;
    if ( a1 )
      ((void (__fastcall *)(struct IObjectCollection *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = QISearch(v7, &`CDelegateEnum::QueryInterface'::`2'::qit, a2, a3);
    CEnumAny<IEnumUICommand,IUICommand *>::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
