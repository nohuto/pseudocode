/*
 * XREFs of ?_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z @ 0x18045AD10
 * Callers:
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1804573B0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x180459D18 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045AF20 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToCharmSession@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180456714 (--$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToCharmSessio.c)
 */

void __fastcall DevicesUI::_WriteCharmActionSqm(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  Microsoft::WRL::AgileRef *v9; // rcx
  void *v10; // [rsp+70h] [rbp+8h] BYREF

  v6 = *(_QWORD *)(a1 + 696);
  if ( v6 )
  {
    v7 = *(_DWORD *)(a1 + 456);
    if ( v7 == 8 )
    {
      LOBYTE(a4) = *(_BYTE *)(a1 + 466);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v6 + 104LL))(
        v6,
        *(unsigned int *)(*(_QWORD *)(a1 + 688) + 4LL),
        a2,
        a4);
    }
    else if ( v7 == 2 )
    {
      v8 = *(_QWORD *)(a1 + 688);
      v10 = 0LL;
      v9 = (Microsoft::WRL::AgileRef *)(v8 + 32);
      if ( *(_QWORD *)v9 && (int)AgileGitPtr::CopyLocal<IPlayToCharmSession>(v9, &v10) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v10 + 88LL))(v10, a2);
      else
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _BYTE, _BYTE, _BYTE, _BYTE, _BYTE, const WCHAR *))(**(_QWORD **)(a1 + 696) + 120LL))(
          *(_QWORD *)(a1 + 696),
          a2,
          0LL,
          0LL,
          0,
          *(_BYTE *)(a1 + 460),
          0,
          0,
          0,
          0,
          &pszDefault);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
  }
}
