/*
 * XREFs of ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x180061F24
 * Callers:
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18004C4DC (-_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620BC (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180062110 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z @ 0x180062188 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z.c)
 *     ?SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800621FC (-SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::_SetProxyHost(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+44h] [rbp-BCh] BYREF
  struct tagRECT pData; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h]
  _BYTE p[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h] BYREF
  __int64 v17; // [rsp+78h] [rbp-88h] BYREF
  int v18; // [rsp+84h] [rbp-7Ch]
  int v19; // [rsp+88h] [rbp-78h]

  v14 = -2LL;
  v6 = -2147024809;
  v7 = *(_QWORD **)(a1 + 392);
  if ( v7 )
  {
    if ( *(_BYTE *)(a2 + 33) )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v7 + 120LL))(*v7, &v11);
      if ( v6 >= 0 && v11 != *(_DWORD *)(a2 + 8) )
      {
        v8 = *(_QWORD *)(a1 + 392);
        v9 = *(_QWORD *)(v8 + 8);
        if ( v9 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v9 + 24));
          if ( *(_BYTE *)(v9 + 33) )
            SystemParametersInfoW(0xA3u, 1u, (PVOID)(v9 + 48), 0);
          *(_DWORD *)(v9 + 40) |= 0x40u;
          *(_DWORD *)(v9 + 36) |= 2u;
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v9 + 16) + 232LL))(*(_QWORD *)(v9 + 16), a3);
          *(_DWORD *)(v9 + 40) = 0;
          *(_DWORD *)(v9 + 36) = 0;
          v8 = *(_QWORD *)(a1 + 392);
        }
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(a2 + 24, v8);
        v6 = ProxyMonitorInfo::SetHost(*(_QWORD *)(a1 + 392), a2, a3, &v12);
        *(_DWORD *)(a2 + 40) |= 0x40u;
        *(_DWORD *)(a2 + 36) |= 2u;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 16) + 232LL))(*(_QWORD *)(a2 + 16), a3);
        *(_DWORD *)(a2 + 40) = 0;
        *(_DWORD *)(a2 + 36) = 0;
        if ( v6 >= 0 )
        {
          pData = 0LL;
          ImmersiveMonitorInfo::ImmersiveMonitorInfo(
            (ImmersiveMonitorInfo *)p,
            (const unsigned __int16 *)&word_1804A8493[1],
            0,
            0,
            &pData,
            0,
            1);
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v16, *(_QWORD *)(a1 + 392));
          v18 = 2;
          v19 = v12;
          *(_QWORD *)&pData.left = a1;
          *(_QWORD *)&pData.right = a3;
          CImmersiveMonitorManager::s_SendEventsToExternalListeners(p, &pData);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        }
      }
    }
  }
  return (unsigned int)v6;
}
