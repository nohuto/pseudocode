/*
 * XREFs of ?FindItemKey@CItemStore@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUtagITEMKEY@@@Z @ 0x18036CA10
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x18005332C (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStore::FindItemKey(
        CItemStore *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        struct tagITEMKEY *a4)
{
  int v8; // ebx
  int v9; // edi
  struct _DSA *v10; // rcx
  int v11; // eax
  _BYTE *ItemPtr; // rax
  _BYTE *v13; // rsi
  const struct _ITEMIDLIST_RELATIVE *v14; // rax
  int v15; // eax

  *(_QWORD *)a4 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  v8 = -2147467259;
  v9 = 0;
  do
  {
    v10 = (struct _DSA *)*((_QWORD *)this + 7);
    if ( v10 )
      v11 = *(_DWORD *)v10;
    else
      v11 = 0;
    if ( v9 >= v11 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(v10, v9);
    v13 = ItemPtr;
    if ( ItemPtr )
    {
      if ( (ItemPtr[16] & 1) != 0 )
      {
        v14 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)ItemPtr + 24LL))(*(_QWORD *)ItemPtr);
        v15 = SHCompareIDs(a2, 0x10000000LL, a3, v14, 0LL);
        v8 = v15;
        if ( v15 >= 0 )
        {
          if ( (_WORD)v15 )
          {
            v8 = -2147467259;
          }
          else
          {
            *(_DWORD *)a4 = v9;
            *((_DWORD *)a4 + 1) = *((_DWORD *)v13 + 16);
          }
        }
      }
    }
    ++v9;
  }
  while ( v8 < 0 );
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return (unsigned int)v8;
}
