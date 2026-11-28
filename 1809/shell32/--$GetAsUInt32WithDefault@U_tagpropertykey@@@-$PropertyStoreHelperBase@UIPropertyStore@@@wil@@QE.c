/*
 * XREFs of ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180046ED8
 * Callers:
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x180046DAC (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?EvaluateVerbStateForSelectionHelper@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSelectionCharacteristics@@@Z @ 0x1803C0EA8 (-EvaluateVerbStateForSelectionHelper@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudF.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
        __int64 *a1,
        __int128 *a2,
        ULONG a3,
        ULONG *a4)
{
  int v4; // eax
  __int128 v5; // xmm0
  __int64 v7; // rcx
  HRESULT v9; // ebx
  VARTYPE vt; // ax
  __int128 v12; // [rsp+20h] [rbp-68h] BYREF
  int v13; // [rsp+30h] [rbp-58h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-48h] BYREF

  v4 = *((_DWORD *)a2 + 4);
  v5 = *a2;
  *a4 = 0;
  v7 = *a1;
  v13 = v4;
  propvarIn.vt = 0;
  v12 = v5;
  v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v7 + 40LL))(v7, &v12, &propvarIn);
  vt = propvarIn.vt;
  if ( v9 >= 0 )
  {
    if ( !propvarIn.vt )
      v9 = -2147023728;
    if ( v9 >= 0 )
    {
      *a4 = 0;
      if ( vt )
        v9 = PropVariantToUInt32(&propvarIn, a4);
      else
        v9 = -2147023728;
    }
  }
  PropVariantClear(&propvarIn);
  if ( v9 == -2147023728 )
  {
    *a4 = a3;
    return 0;
  }
  return (unsigned int)v9;
}
