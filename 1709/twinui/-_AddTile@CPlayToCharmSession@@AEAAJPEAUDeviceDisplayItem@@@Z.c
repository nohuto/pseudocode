/*
 * XREFs of ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803C9C7C
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1803C84B0 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x1803C9DF8 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803CB620 (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1801FC2BC (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ??$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@?$CTSimpleFixedArray@PEAVCPlayToCharmSessionState@@VCPlayToCharmSessionStateCompareHelper@@@@QEBAJAEBVCPlayToCharmSessionStateCompareHelper@@AEBQEAVCPlayToCharmSessionState@@PEA_K@Z @ 0x1803C5A3C (--$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@-$CTSimpleFixedArray@PEAVCPlayToCharm.c)
 *     ?Initialize@CPlayToCharmSessionState@@QEAAJPEBG00W4PlayToCharmConnectionState@@J@Z @ 0x1803C776C (-Initialize@CPlayToCharmSessionState@@QEAAJPEBG00W4PlayToCharmConnectionState@@J@Z.c)
 *     ?_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z @ 0x1803CAE90 (-_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z.c)
 *     ?_ShowLocalDevice@CPlayToCharmSession@@AEAAJ_N@Z @ 0x1803CB254 (-_ShowLocalDevice@CPlayToCharmSession@@AEAAJ_N@Z.c)
 *     ?_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ @ 0x1803CB3C8 (-_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ.c)
 *     WPP_SF_Sddd @ 0x1803CBBFC (WPP_SF_Sddd.c)
 */

__int64 __fastcall CPlayToCharmSession::_AddTile(CPlayToCharmSession *this, DeviceDisplayItem *pDeviceItem)
{
  int v4; // ebp
  CPlayToCharmSessionState *v5; // rax
  const _GUID *v6; // r8
  CPlayToCharmSessionState *v7; // rbx
  int Logger; // ebx
  const CPlayToCharmSessionStateCompareHelper *v9; // rdx
  CPlayToCharmSessionState *pSessionState; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 iElem; // [rsp+70h] [rbp+18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection csLock; // [rsp+78h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csList, &csLock);
  v4 = 0;
  v5 = (CPlayToCharmSessionState *)operator new(0x50uLL, &std::nothrow);
  v7 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, sizeof(CPlayToCharmSessionState));
    v7->spszDeviceId._pszStringData = 0LL;
    v7->spszDeviceId._cchStringData = 0LL;
    v7->spszDeviceId._cchStringDataCapacity = 0LL;
    v7->spszDeviceName._pszStringData = 0LL;
    v7->spszDeviceName._cchStringData = 0LL;
    v7->spszDeviceName._cchStringDataCapacity = 0LL;
    v7->spszSourceAppId._pszStringData = 0LL;
    v7->spszSourceAppId._cchStringData = 0LL;
    v7->spszSourceAppId._cchStringDataCapacity = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  pSessionState = v7;
  if ( v7 )
  {
    Logger = CPlayToCharmSessionState::Initialize(
               v7,
               pDeviceItem->szID,
               pDeviceItem->pszDisplayName,
               0LL,
               PTCCS_Disconnected,
               0);
    if ( Logger >= 0 )
    {
      CTSimpleFixedArray<CPlayToCharmSessionState *,CPlayToCharmSessionStateCompareHelper>::BinarySearchEx<CPlayToCharmSessionStateCompareHelper>(
        &this->_deviceList,
        v9,
        (const CPlayToCharmSessionState **)&pSessionState,
        &iElem);
      Logger = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                 &this->_deviceList,
                 &pSessionState,
                 iElem);
      if ( Logger >= 0 )
      {
        v4 = iElem;
        Logger = CPlayToCharmSession::_PostMessage(this, 0x464u, pDeviceItem, iElem + 1);
      }
    }
  }
  else
  {
    Logger = -2147024882;
  }
  if ( this->_deviceList._celem == 1 )
    Logger = CPlayToCharmSession::_ShowLocalDevice(this, 1);
  if ( Logger >= 0 )
    Logger = CPlayToCharmSession::_UpdateDeviceCount(this);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sddd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x16u,
      v6,
      pDeviceItem->pszDisplayName,
      v4,
      this->_deviceList._celem,
      Logger);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&csLock);
  return (unsigned int)Logger;
}
