/*
 * XREFs of ?DataObj_SetGlobal@@YAJPEAUIDataObject@@IPEAX@Z @ 0x18001251C
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180012430 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ @ 0x1804337D4 (-AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataObj_SetGlobal(struct IDataObject *a1, __int16 a2, void *a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *SetData)(IDataObject *, FORMATETC *, STGMEDIUM *, BOOL); // rax
  _QWORD v6[3]; // [rsp+30h] [rbp-48h] BYREF
  __int16 v7; // [rsp+48h] [rbp-30h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]
  int v11; // [rsp+60h] [rbp-18h]

  v7 = a2;
  v8 = 0LL;
  v6[2] = 0LL;
  v6[1] = a3;
  lpVtbl = a1->lpVtbl;
  v9 = 1;
  v10 = -1;
  v11 = 1;
  SetData = lpVtbl->SetData;
  v6[0] = 1LL;
  return ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, _QWORD *))SetData)(a1, &v7, v6);
}
