/*
 * XREFs of ?PerformDelayedInitialization@CEdgeUiDeviceManager@@UEAAJXZ @ 0x18004AD70
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1801F470C (-_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::PerformDelayedInitialization(CEdgeUiDeviceManager *this)
{
  unsigned int v2; // edi
  unsigned __int64 v4; // rax
  Windows::Foundation::Collections::IVectorView<Windows::Devices::Input::PointerDevice *> **v5; // rax
  Windows::Foundation::Collections::IVectorView<Windows::Devices::Input::PointerDevice *> **v6; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rdx
  Windows::Devices::Input::IPointerDeviceStatics v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  LODWORD(v9.__vftable) = 0;
  if ( (GetPointerDevices(&v9, 0LL) || ResultFromKnownLastError() >= 0) && LODWORD(v9.__vftable) )
  {
    v4 = 1080LL * LODWORD(v9.__vftable);
    if ( !is_mul_ok(LODWORD(v9.__vftable), 0x438uLL) )
      v4 = -1LL;
    v5 = (Windows::Foundation::Collections::IVectorView<Windows::Devices::Input::PointerDevice *> **)operator new[](v4, &std::nothrow);
    v6 = v5;
    if ( v5 && (GetPointerDevices(&v9, v5) || ResultFromKnownLastError() >= 0) )
    {
      v7 = (unsigned int)v9.__vftable;
      if ( LODWORD(v9.__vftable) )
      {
        do
        {
          v8 = 135LL * v2;
          if ( LODWORD(v6[v8 + 2]) == 3 )
          {
            CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(
              (CEdgeUiDeviceManager *)((char *)this - 24),
              v6[v8 + 1]);
            v7 = (unsigned int)v9.__vftable;
          }
          ++v2;
        }
        while ( v2 < v7 );
      }
    }
    operator delete(v6);
  }
  return 0LL;
}
