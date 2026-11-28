/*
 * XREFs of ?ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x180364AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$_HandleConnectUI@UPlaytoFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV?$CTSmartPtr@UPlaytoFlow@@VCTContainer_PolicyNewMem@@@@_NIPEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x180363944 (--$_HandleConnectUI@UPlaytoFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV-$CTSmartPtr@UPlaytoFlow@@VCT.c)
 *     ??$_HandleConnectUI@UPrintFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@_NIPEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x1803639D4 (--$_HandleConnectUI@UPrintFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV-$CTSmartPtr@UPrintFlow@@VCTCo.c)
 *     ??$_HandleConnectUI@UProjectFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@_NIPEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x180363A64 (--$_HandleConnectUI@UProjectFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV-$CTSmartPtr@UProjectFlow@@V.c)
 */

__int64 __fastcall CDevicesFlow::ConnectUI(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v7; // edx
  int v8; // edx
  unsigned int v9; // ebx
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // r9
  unsigned int v12; // eax
  RTL_SRWLOCK *v13; // rbx
  char v14; // r9
  RTL_SRWLOCK *v15; // rbx
  char v16; // r9
  int v18; // [rsp+20h] [rbp-30h]
  __int64 (*v19)(); // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+48h] [rbp-8h]
  RTL_SRWLOCK *v21; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  v7 = a2 - 1;
  if ( !v7 )
  {
    v15 = (RTL_SRWLOCK *)(a1 + 288);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 288));
    v20 = 0;
    v16 = *(_BYTE *)(a1 + 184);
    v19 = (__int64 (*)())CDevicesFlow::_InitializePrintContract;
    v21 = v15;
    v12 = CDevicesFlow::_HandleConnectUI<PrintFlow>(a1 - 24, (__int64)&v19, a1 + 216, v16, v18, a3, a4);
    goto LABEL_8;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v13 = (RTL_SRWLOCK *)(a1 + 288);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 288));
    v20 = 0;
    v14 = *(_BYTE *)(a1 + 136);
    v19 = CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::Append;
    v21 = v13;
    v12 = CDevicesFlow::_HandleConnectUI<PlaytoFlow>(a1 - 24, (__int64)&v19, a1 + 168, v14, v18, a3, a4);
    goto LABEL_8;
  }
  if ( v8 == 6 )
  {
    v10 = (RTL_SRWLOCK *)(a1 + 288);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 288));
    v20 = 0;
    v19 = (__int64 (*)())CDevicesFlow::_InitializeProjectContract;
    v21 = v10;
    v12 = CDevicesFlow::_HandleConnectUI<ProjectFlow>(a1 - 24, (__int64)&v19, a1 + 120, v11, v18, a3, a4);
LABEL_8:
    v9 = v12;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
    return v9;
  }
  return (unsigned int)-2147418113;
}
