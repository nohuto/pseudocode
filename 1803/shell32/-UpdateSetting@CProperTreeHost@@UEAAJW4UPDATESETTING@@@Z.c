/*
 * XREFs of ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x18038B0C0
 * Callers:
 *     ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z @ 0x18038B154 (-UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800561E8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18006F44C (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18006FDDC (-_SaveExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800700D0 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::UpdateSetting(__int64 a1, int a2)
{
  signed int v3; // ebx
  int v4; // edx
  struct IShellItem **v5; // rsi

  v3 = *(_BYTE *)(a1 + 42) == 0 ? 0x8000FFFF : 0;
  if ( *(_BYTE *)(a1 + 42) )
  {
    v3 = -2147467263;
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        CProperTreeHost::_OnNavigate((IUnknown **)(a1 - 376));
        return 0;
      }
    }
    else
    {
      v5 = (struct IShellItem **)(a1 - 376);
      CProperTreeHost::_SaveExpandedState((CProperTreeHost *)(a1 - 376));
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)(a1 + 112));
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32));
      if ( v3 >= 0 )
      {
        *(_BYTE *)(a1 + 42) = 0;
        CProperTreeHost::_EnsureRootsInitialized(v5);
      }
    }
  }
  return (unsigned int)v3;
}
