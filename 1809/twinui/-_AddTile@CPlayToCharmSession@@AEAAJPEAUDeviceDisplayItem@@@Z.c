/*
 * XREFs of ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18037B714
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x180379F30 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x18037B894 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18037D1E0 (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180044C78 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x18019A410 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ??$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@?$CTSimpleFixedArray@PEAVCPlayToCharmSessionState@@VCPlayToCharmSessionStateCompareHelper@@@@QEBAJAEBVCPlayToCharmSessionStateCompareHelper@@AEBQEAVCPlayToCharmSessionState@@PEA_K@Z @ 0x18037735C (--$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@-$CTSimpleFixedArray@PEAVCPlayToCharm.c)
 *     ?Initialize@CPlayToCharmSessionState@@QEAAJPEBG00W4PlayToCharmConnectionState@@J@Z @ 0x180379174 (-Initialize@CPlayToCharmSessionState@@QEAAJPEBG00W4PlayToCharmConnectionState@@J@Z.c)
 *     ?_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z @ 0x18037C9C0 (-_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z.c)
 *     ?_ShowLocalDevice@CPlayToCharmSession@@AEAAJ_N@Z @ 0x18037CDD4 (-_ShowLocalDevice@CPlayToCharmSession@@AEAAJ_N@Z.c)
 *     ?_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ @ 0x18037CF64 (-_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ.c)
 *     WPP_SF_Sddd @ 0x18037D7D0 (WPP_SF_Sddd.c)
 */

__int64 __fastcall CPlayToCharmSession::_AddTile(_RTL_CRITICAL_SECTION *this, struct DeviceDisplayItem *a2)
{
  char v4; // bp
  const struct CPlayToCharmSessionState *v5; // rax
  int v6; // r8d
  const struct CPlayToCharmSessionState *v7; // rbx
  int inserted; // ebx
  __int64 v9; // rdx
  const struct CPlayToCharmSessionState *v11; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+78h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(this + 7, &v13);
  v4 = 0;
  v5 = (const struct CPlayToCharmSessionState *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x50uLL);
    *(_QWORD *)v7 = 0LL;
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 4) = 0LL;
    *((_QWORD *)v7 + 5) = 0LL;
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 7) = 0LL;
    *((_QWORD *)v7 + 8) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  v11 = v7;
  if ( v7 )
  {
    inserted = CPlayToCharmSessionState::Initialize(
                 (__int64)v7,
                 (const unsigned __int16 *)a2 + 8,
                 *((const unsigned __int16 **)a2 + 132),
                 0LL,
                 3,
                 0);
    if ( inserted >= 0 )
    {
      CTSimpleFixedArray<CPlayToCharmSessionState *,CPlayToCharmSessionStateCompareHelper>::BinarySearchEx<CPlayToCharmSessionStateCompareHelper>(
        (unsigned __int64)&this[6].LockCount,
        v9,
        &v11,
        &v12);
      inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                   &this[6].LockCount,
                   &v11,
                   v12);
      if ( inserted >= 0 )
      {
        v4 = v12;
        inserted = CPlayToCharmSession::_PostMessage((CPlayToCharmSession *)this, 0x464u, a2, v12 + 1);
      }
    }
  }
  else
  {
    inserted = -2147024882;
  }
  if ( this[6].OwningThread == HANDLE_FLAG_INHERIT )
    inserted = CPlayToCharmSession::_ShowLocalDevice((CPlayToCharmSession *)this, 1);
  if ( inserted >= 0 )
    inserted = CPlayToCharmSession::_UpdateDeviceCount((CPlayToCharmSession *)this);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sddd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      22,
      v6,
      *((_QWORD *)a2 + 132),
      v4,
      (char)this[6].OwningThread,
      inserted);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return (unsigned int)inserted;
}
