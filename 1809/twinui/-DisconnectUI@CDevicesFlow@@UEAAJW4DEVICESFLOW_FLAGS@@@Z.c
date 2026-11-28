/*
 * XREFs of ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1803705D0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$_HandleDisconnectUI@UPlaytoFlow@@@CDevicesFlow@@AEAAXAEAV?$CTSmartPtr@UPlaytoFlow@@VCTContainer_PolicyNewMem@@@@PEA_N@Z @ 0x18036F050 (--$_HandleDisconnectUI@UPlaytoFlow@@@CDevicesFlow@@AEAAXAEAV-$CTSmartPtr@UPlaytoFlow@@VCTContain.c)
 *     ??$_HandleDisconnectUI@UPrintFlow@@@CDevicesFlow@@AEAAXAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@PEA_N@Z @ 0x18036F0A4 (--$_HandleDisconnectUI@UPrintFlow@@@CDevicesFlow@@AEAAXAEAV-$CTSmartPtr@UPrintFlow@@VCTContainer.c)
 */

__int64 __fastcall CDevicesFlow::DisconnectUI(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  _BYTE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v4 = a2 - 1;
  if ( !v4 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v10, (RTL_SRWLOCK *)(a1 + 288));
    CDevicesFlow::_HandleDisconnectUI<PrintFlow>(v8, (__int64 *)(a1 + 216), (_BYTE *)(a1 + 184));
    goto LABEL_12;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v10, (RTL_SRWLOCK *)(a1 + 288));
    CDevicesFlow::_HandleDisconnectUI<PlaytoFlow>(v7, (__int64 *)(a1 + 168), (_BYTE *)(a1 + 136));
LABEL_12:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
    return v2;
  }
  if ( v5 == 6 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v10, (RTL_SRWLOCK *)(a1 + 288));
    v6 = *(_BYTE **)(a1 + 120);
    if ( v6[12] && *v6 && !v6[1] )
    {
      *(_BYTE *)(a1 + 104) = 0;
      *(_QWORD *)(a1 + 120) = 0LL;
      operator delete(v6);
    }
    else
    {
      *((_QWORD *)v6 + 3) = 0LL;
    }
    goto LABEL_12;
  }
  return (unsigned int)-2147418113;
}
