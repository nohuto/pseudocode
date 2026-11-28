/*
 * XREFs of ?HiddenProperties_GetPropStoreFromIDList@@YAJW4IDLHID@@PEBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DDBD8
 * Callers:
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DDCC0 (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18014E5C8 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 */

__int64 __fastcall HiddenProperties_GetPropStoreFromIDList(__int64 a1, const ITEMIDLIST *a2, void *a3, _QWORD *a4)
{
  const struct _HIDDENITEMID *v5; // rax
  const struct _HIDDENITEMID *v6; // rsi
  HRESULT v7; // ebx
  __int16 v8; // di
  unsigned __int16 v9; // di
  void *ppv; // [rsp+40h] [rbp+18h] BYREF

  ppv = a3;
  *a4 = 0LL;
  v5 = ILFindHiddenIDOn(a2, -1091633115);
  v6 = v5;
  if ( v5 )
  {
    v8 = *(_WORD *)v5;
    if ( *(_WORD *)v5 < 8u )
    {
      return (unsigned int)-2147024362;
    }
    else
    {
      ppv = 0LL;
      v9 = v8 - 8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v7 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, (__int64)v6 + 8, v9);
        if ( v7 >= 0 )
          v7 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))ppv)(
                 ppv,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 a4);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
