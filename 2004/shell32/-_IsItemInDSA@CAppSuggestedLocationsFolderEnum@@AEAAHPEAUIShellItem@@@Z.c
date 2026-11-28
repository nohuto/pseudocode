/*
 * XREFs of ?_IsItemInDSA@CAppSuggestedLocationsFolderEnum@@AEAAHPEAUIShellItem@@@Z @ 0x1803B307C
 * Callers:
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@PEAIH@Z @ 0x1803B2F7C (-_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROP.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::_IsItemInDSA(
        CAppSuggestedLocationsFolderEnum *this,
        struct IShellItem *a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  struct _DSA *v6; // rcx
  int v7; // eax
  _QWORD *ItemPtr; // rax
  _BYTE v10[8]; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  v5 = 0;
  do
  {
    v6 = (struct _DSA *)*((_QWORD *)this + 4);
    if ( v6 )
      v7 = *(_DWORD *)v6;
    else
      v7 = 0;
    if ( v5 >= v7 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(v6, v5);
    if ( !((unsigned int (__fastcall *)(struct IShellItem *, _QWORD, __int64, _BYTE *))a2->lpVtbl->Compare)(
            a2,
            ItemPtr[1],
            0x10000000LL,
            v10) )
      v2 = 1;
    ++v5;
  }
  while ( !v2 );
  return v2;
}
