/*
 * XREFs of ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z @ 0x180304460
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DeleteAllItems @ 0x180056C70 (DSA_DeleteAllItems.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_EnumCallback @ 0x180093FF0 (DSA_EnumCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_UnSelectEntry@CItemStore@@AEAAXPEAUITEMENTRY@@@Z @ 0x180306E7C (-_UnSelectEntry@CItemStore@@AEAAXPEAUITEMENTRY@@@Z.c)
 *     ?s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z @ 0x180306EF0 (-s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z.c)
 */

__int64 __fastcall CItemStore::DeleteItem(CItemStore *this, const struct tagITEMKEY *a2)
{
  struct _DSA *v4; // rcx
  unsigned int v5; // ebp
  _DWORD *ItemPtr; // rax
  _DWORD *v7; // rdi
  int v8; // eax
  struct _DSA *v9; // rcx

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  v4 = (struct _DSA *)*((_QWORD *)this + 7);
  v5 = -2147467259;
  if ( !a2 )
  {
    DSA_EnumCallback(v4, CItemStore::s_ClearEntry, 0LL);
    v9 = (struct _DSA *)*((_QWORD *)this + 7);
    if ( v9 )
      g_pfn_DSA_DeleteAllItems(v9);
    v8 = -1;
    *((_DWORD *)this + 18) = -1;
    goto LABEL_11;
  }
  ItemPtr = g_pfn_DSA_GetItemPtr(v4, *(_DWORD *)a2);
  v7 = ItemPtr;
  if ( ItemPtr && (ItemPtr[4] & 1) != 0 && ItemPtr[16] == *((_DWORD *)a2 + 1) )
  {
    v5 = 0;
    if ( (ItemPtr[4] & 4) != 0 )
      CItemStore::_UnSelectEntry(this, (struct ITEMENTRY *)ItemPtr);
    CItemStore::s_ClearEntry(v7, 0LL);
    v7[16] = *((_DWORD *)this + 17);
    v8 = *(_DWORD *)a2;
LABEL_11:
    *((_DWORD *)this + 17) = v8;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return v5;
}
