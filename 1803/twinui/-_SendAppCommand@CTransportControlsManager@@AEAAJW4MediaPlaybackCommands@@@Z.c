/*
 * XREFs of ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x1803AA2D8
 * Callers:
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x1803A70F4 (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1803A7360 (-OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1803A73F8 (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x1803A78BC (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x18019A928 (WPP_SF_dd_ea_18019A928.c)
 *     ?_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@PEA_N@Z @ 0x1803A9734 (-_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@P.c)
 *     ?_GetShowReasonBucket@CTransportControlsManager@@AEAAKXZ @ 0x1803A9D14 (-_GetShowReasonBucket@CTransportControlsManager@@AEAAKXZ.c)
 *     WPP_SF_dldl @ 0x1803AA6C4 (WPP_SF_dldl.c)
 */

__int64 __fastcall CTransportControlsManager::_SendAppCommand(CTransportControlsManager *a1, unsigned int a2)
{
  __int64 v3; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int CurrentSessionDataSource; // ebx
  int v8; // eax
  __int64 v9; // rcx
  int LayoutPos; // eax
  PVOID *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  bool v15; // [rsp+40h] [rbp-39h] BYREF
  int v16; // [rsp+44h] [rbp-35h] BYREF
  struct IMediaPlaybackDataSource *v17; // [rsp+48h] [rbp-31h] BYREF
  _DWORD v18[20]; // [rsp+50h] [rbp-29h] BYREF

  v16 = 0;
  v3 = *((_QWORD *)a1 + 4);
  if ( v3 )
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 24LL))(v3, &v16);
  v5 = *((_QWORD *)a1 + 5);
  if ( v5 )
  {
    CurrentSessionDataSource = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, a2);
  }
  else
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    CurrentSessionDataSource = CTransportControlsManager::_GetCurrentSessionDataSource(a1, &v17, &v15);
    if ( CurrentSessionDataSource >= 0 )
      (*(void (__fastcall **)(struct IMediaPlaybackDataSource *, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  if ( !(unsigned int)WinSqmIsOptedIn(v6) )
    goto LABEL_23;
  memset_0(v18, 0, sizeof(v18));
  v18[2] = CTransportControlsManager::_GetShowReasonBucket(a1);
  v18[0] = 1;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1u:
        v8 = 2;
        break;
      case 6u:
        v8 = 4;
        break;
      case 7u:
        v8 = 0;
        break;
      default:
        v8 = 3;
        if ( a2 != 10 )
          v8 = -1;
        break;
    }
  }
  else
  {
    v8 = 1;
  }
  v18[10] = 0;
  v9 = *((_QWORD *)a1 + 1);
  v18[6] = v8;
  v18[4] = 1;
  v18[8] = 1;
  v18[14] = v16 == 1;
  v18[12] = 1;
  LayoutPos = DirectUI::Element::GetLayoutPos(*(DirectUI::Element **)(v9 + 64));
  v18[16] = 1;
  v18[18] = LayoutPos != -3;
  WinSqmAddToStream(0LL, 10723LL, 5LL, v18);
  v11 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    DirectUI::Element::GetLayoutPos(*(DirectUI::Element **)(*((_QWORD *)a1 + 1) + 64LL));
    WPP_SF_dldl(*((_QWORD *)WPP_GLOBAL_Control + 2), v12, v13, a2);
LABEL_23:
    v11 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( CurrentSessionDataSource < 0
    && v11 != &WPP_GLOBAL_Control
    && (*((_BYTE *)v11 + 28) & 1) != 0
    && *((_BYTE *)v11 + 25) >= 2u )
  {
    WPP_SF_dd(
      (TRACEHANDLE)v11[2],
      0x25u,
      &WPP_5a976f2d7f6d390147d43cec73868d16_Traceguids,
      a2,
      CurrentSessionDataSource);
  }
  return (unsigned int)CurrentSessionDataSource;
}
