/*
 * XREFs of ?_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x1802C5D1C
 * Callers:
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C4460 (-DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CPFDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1802C4630 (-DragOver@CPFDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1801BC7CC (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_AllowDropItem@@YA_NPEAUIShellItem@@@Z @ 0x1802C5E18 (-_AllowDropItem@@YA_NPEAUIShellItem@@@Z.c)
 */

_BOOL8 __fastcall CPFDropTarget::_AllowDrop(CPFDropTarget *this, struct IDataObject *a2)
{
  BOOL v4; // edi
  struct IShellItem *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  WinSqmIncrementDWORD(0LL, 2197LL, 1LL);
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v7 + 64LL))(v7, 0LL, &v6) >= 0 )
    {
      v4 = _AllowDropItem(v6);
      Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 5, (__int64)v6);
      ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !v4 )
      WinSqmIncrementDWORD(0LL, 2198LL, 1LL);
  }
  return v4;
}
