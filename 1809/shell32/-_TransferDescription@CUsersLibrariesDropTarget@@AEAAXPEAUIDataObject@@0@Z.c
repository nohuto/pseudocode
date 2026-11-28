/*
 * XREFs of ?_TransferDescription@CUsersLibrariesDropTarget@@AEAAXPEAUIDataObject@@0@Z @ 0x180294DE8
 * Callers:
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180294680 (-DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C06B4 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 */

void __fastcall CUsersLibrariesDropTarget::_TransferDescription(
        CUsersLibrariesDropTarget *this,
        struct IDataObject *a2,
        struct IDataObject *a3)
{
  const void *v4; // rax
  STGMEDIUM v5; // [rsp+20h] [rbp-40h] BYREF
  __int16 v6; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h]
  int v8; // [rsp+48h] [rbp-18h]
  int v9; // [rsp+4Ch] [rbp-14h]
  int v10; // [rsp+50h] [rbp-10h]

  v7 = 0LL;
  v9 = -1;
  memset(&v5, 0, sizeof(v5));
  v6 = g_cfDropDescription;
  v8 = 1;
  v10 = 1;
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))a2->lpVtbl->GetData)(a2, &v6, &v5) >= 0 )
  {
    v4 = GlobalLock(v5.hBitmap);
    if ( v4 )
    {
      DataObj_SetBlob(a3, g_cfDropDescription, v4, 0x414u);
      GlobalUnlock(v5.hBitmap);
    }
    ReleaseStgMedium(&v5);
  }
}
