/*
 * XREFs of ?OnDesktopVisibilityChanged@CBackstackManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x180104860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18003C548 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::OnDesktopVisibilityChanged(CBackstackManager *this, struct IUnknown *a2, int a3)
{
  __int64 v6; // rbx
  int updated; // edi
  unsigned int i; // esi
  __int64 v9; // rbx
  struct IImmersiveApplication *v10; // rbx
  struct _FILETIME *v11; // r8
  __int64 v13[2]; // [rsp+30h] [rbp-10h] BYREF
  struct IImmersiveApplication *v14; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+90h] [rbp+50h] BYREF
  struct IUnknown *v16; // [rsp+98h] [rbp+58h] BYREF

  if ( a3 )
    *((_BYTE *)this + 60) = 1;
  v6 = *((_QWORD *)this + 3);
  updated = -2147467259;
  if ( v6 )
  {
    v13[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    updated = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v6 + 40LL))(
                v6,
                L"Microsoft.Windows.Desktop",
                v13);
    if ( updated >= 0 )
    {
      updated = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13[0] + 24LL))(v13[0], &v15);
      if ( updated >= 0 )
      {
        for ( i = 0; i < v15; ++i )
        {
          v14 = 0LL;
          v9 = v13[0];
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v9 + 32LL))(
                 v9,
                 i,
                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                 &v14) >= 0 )
          {
            v16 = 0LL;
            v10 = v14;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
            if ( (*(int (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)v10 + 232LL))(
                   v10,
                   &v16) >= 0
              && (unsigned int)SHIsSameObject(a2, v16) )
            {
              LOBYTE(v11) = a3 != 0;
              updated = CBackstackManager::_UpdateAppTimestamp((CBackstackManager *)((char *)this - 112), v14, v11);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
              break;
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  }
  return (unsigned int)updated;
}
