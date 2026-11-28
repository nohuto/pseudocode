/*
 * XREFs of ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x180365998
 * Callers:
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18035EEB0 (-AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18035F020 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 */

__int64 __fastcall CMergedFolder::_SimpleAddNamespace(CMergedFolder *this, struct CMergedFldrNamespace *a2)
{
  struct _DPA *v2; // rax
  unsigned int v5; // ebx

  v2 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( !v2 )
  {
    v2 = g_pfn_DPA_Create(2);
    *((_QWORD *)this + 12) = v2;
  }
  v5 = -2147024882;
  if ( v2 && DPA_InsertPtr(v2, 0x7FFFFFFF, a2) != -1 )
  {
    if ( (*((_BYTE *)a2 + 32) & 2) != 0 )
      *((_DWORD *)this + 38) = 1;
    return 0;
  }
  return v5;
}
