/*
 * XREFs of ?BindToObject@CTasksFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803542C0
 * Callers:
 *     ?BindToStorage@CTasksFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180354310 (-BindToStorage@CTasksFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180355068 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATI.c)
 */

__int64 __fastcall CTasksFolder::BindToObject(
        CTasksFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v5; // ecx
  __int64 v6; // rax

  v5 = -2147467263;
  *a5 = 0LL;
  v6 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
  if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
    v6 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
  if ( !v6 )
    return (unsigned int)CItemIDFactory<TASKIDL,587303731>::GetPropertyStorageFromIDList(a2, a4);
  return v5;
}
