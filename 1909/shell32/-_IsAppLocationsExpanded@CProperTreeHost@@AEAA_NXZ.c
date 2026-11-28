/*
 * XREFs of ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x1801007A8
 * Callers:
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x1800BCEB8 (-SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800BF748 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x1800B9CD8 (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CProperTreeHost::_IsAppLocationsExpanded(CProperTreeHost *this)
{
  bool v2; // di
  IPropertyBag *v4; // rcx
  IPropertyBag *v5; // rcx
  HRESULT v6; // eax
  BOOL v7; // ecx
  int v8; // [rsp+30h] [rbp-18h] BYREF
  BOOL value; // [rsp+34h] [rbp-14h] BYREF

  v2 = 1;
  if ( *((_QWORD *)this + 52) && (int)CProperTreeHost::_MaybeGetAppLocations((IUnknown **)this) >= 0 )
  {
    if ( *((_BYTE *)this + 426)
      && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, int *))(**((_QWORD **)this + 52) + 96LL))(
           *((_QWORD *)this + 52),
           *((_QWORD *)this + 68),
           2LL,
           &v8) >= 0 )
    {
      v4 = (IPropertyBag *)*((_QWORD *)this + 60);
      v2 = v8 == 2;
      if ( v4 )
        PSPropertyBag_WriteBOOL(v4, L"NavPane_IsAppLocationsExpanded", v2);
    }
    else
    {
      v5 = (IPropertyBag *)*((_QWORD *)this + 60);
      if ( v5 )
      {
        v6 = PSPropertyBag_ReadBOOL(v5, L"NavPane_IsAppLocationsExpanded", &value);
        v7 = value;
        if ( v6 < 0 )
          return 1;
        return v7;
      }
    }
  }
  return v2;
}
