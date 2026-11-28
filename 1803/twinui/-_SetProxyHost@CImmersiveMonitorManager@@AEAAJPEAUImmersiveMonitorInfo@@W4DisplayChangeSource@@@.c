/*
 * XREFs of ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x180251568
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x1800293C8 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18003F120 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z @ 0x18024D828 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z.c)
 *     ?CompareMonitorInfo@ImmersiveMonitorInfo@@QEAA?AW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@PEAU1@@Z @ 0x18024E114 (-CompareMonitorInfo@ImmersiveMonitorInfo@@QEAA-AW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@PEAU1@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::_SetProxyHost(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  _QWORD *v7; // rcx
  __int64 *v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rdx
  int v12; // r14d
  int pData; // [rsp+48h] [rbp-C0h] BYREF
  struct tagRECT pData_8; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h]
  int p; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+78h] [rbp-90h] BYREF
  __int64 v19; // [rsp+80h] [rbp-88h] BYREF
  int v20; // [rsp+8Ch] [rbp-7Ch]
  int v21; // [rsp+90h] [rbp-78h]

  v16 = -2LL;
  v6 = -2147024809;
  v7 = *(_QWORD **)(a1 + 392);
  if ( v7 )
  {
    if ( *(_BYTE *)(a2 + 33) )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v7 + 120LL))(*v7, &pData);
      if ( v6 >= 0 && pData != *(_DWORD *)(a2 + 8) )
      {
        v8 = *(__int64 **)(a1 + 392);
        v9 = v8[1];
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
          v8 = *(__int64 **)(a1 + 392);
        }
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)(a2 + 24), v8);
        v10 = *(_QWORD *)(a1 + 392);
        v11 = *(_QWORD *)(v10 + 8);
        *(_QWORD *)(v10 + 8) = a2;
        *(_DWORD *)(v10 + 16) = ImmersiveMonitorInfo::CompareMonitorInfo(a2, v11);
        if ( a3 - 4 <= 1 )
          *(_DWORD *)(v10 + 16) |= 0x80u;
        v12 = *(_DWORD *)(v10 + 16);
        v6 = 0;
        *(_DWORD *)(a2 + 40) |= 0x40u;
        *(_DWORD *)(a2 + 36) |= 2u;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 16) + 232LL))(*(_QWORD *)(a2 + 16), a3);
        *(_DWORD *)(a2 + 40) = 0;
        *(_DWORD *)(a2 + 36) = 0;
        pData_8 = 0LL;
        ImmersiveMonitorInfo::ImmersiveMonitorInfo(
          (ImmersiveMonitorInfo *)&p,
          (char *)&word_180453F83[1],
          0,
          0,
          &pData_8,
          0,
          1);
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v18, *(__int64 **)(a1 + 392));
        v20 = 2;
        v21 = v12;
        *(_QWORD *)&pData_8.left = a1;
        *(_QWORD *)&pData_8.right = a3;
        CImmersiveMonitorManager::s_SendEventsToExternalListeners(&p, &pData_8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
    }
  }
  return (unsigned int)v6;
}
