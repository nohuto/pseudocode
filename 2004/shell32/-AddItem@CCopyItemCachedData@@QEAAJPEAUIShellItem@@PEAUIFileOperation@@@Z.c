/*
 * XREFs of ?AddItem@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x1801E3AEC
 * Callers:
 *     ?AddToCache@CDefView@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x1801E3D00 (-AddToCache@CDefView@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?s_DataDestroy@CCopyItemCachedData@@CAHPEAUCOPY_CACHE_ITEM@@PEAX@Z @ 0x1802005F0 (-s_DataDestroy@CCopyItemCachedData@@CAHPEAUCOPY_CACHE_ITEM@@PEAX@Z.c)
 */

__int64 __fastcall CCopyItemCachedData::AddItem(
        CCopyItemCachedData *this,
        struct IShellItem *a2,
        struct IFileOperation *a3)
{
  unsigned int v6; // ebx
  struct IShellItem *pitem; // [rsp+20h] [rbp-38h] BYREF
  struct IFileOperation *v9; // [rsp+28h] [rbp-30h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  pitem = a2;
  v9 = a3;
  ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
  ((void (__fastcall *)(struct IFileOperation *))v9->lpVtbl->AddRef)(v9);
  if ( DSA_InsertItem(*((HDSA *)this + 1), 0x7FFFFFFF, &pitem) == -1 )
  {
    v6 = -2147024882;
    CCopyItemCachedData::s_DataDestroy(&pitem, (void *)1);
  }
  else
  {
    v6 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return v6;
}
