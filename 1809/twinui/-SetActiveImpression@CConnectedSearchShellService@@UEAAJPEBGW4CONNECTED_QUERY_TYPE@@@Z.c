/*
 * XREFs of ?SetActiveImpression@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x1801932C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionData@@AEAPEBG@Z @ 0x18018695C (--$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionDa.c)
 *     McTemplateU0qz @ 0x1801957F0 (McTemplateU0qz.c)
 *     ?SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z @ 0x1801AB2E8 (-SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetActiveImpression(__int64 a1, const unsigned __int16 *a2, int a3)
{
  int v3; // ebx
  const unsigned __int16 *v7; // rdx
  CImpressionData *v8; // rcx
  __int64 v9; // rcx
  const unsigned __int16 *v10; // r9
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF
  const unsigned __int16 *v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  v3 = 0;
  if ( !a3 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v12, (RTL_SRWLOCK *)(a1 + 376));
    *(_DWORD *)(a1 + 388) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v12, (RTL_SRWLOCK *)(a1 + 224));
  *(_DWORD *)(a1 + 344) = 0;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + (a3 != 0 ? 240LL : 232LL)));
    v3 = Microsoft::WRL::Details::MakeAndInitialize<CImpressionData,CImpressionData,unsigned short const * &>(
           (RTL_SRWLOCK **)(a1 + (a3 != 0 ? 240LL : 232LL)),
           &v13);
    if ( v3 >= 0 )
    {
      v7 = (const unsigned __int16 *)&word_1804A8493[1];
      if ( a3 )
        v8 = *(CImpressionData **)(a1 + 240);
      else
        v8 = *(CImpressionData **)(a1 + 232);
      if ( *(_QWORD *)(a1 + 352) )
        v7 = *(const unsigned __int16 **)(a1 + 352);
      v3 = CImpressionData::SetErrorTracingData(v8, v7);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + (a3 != 0 ? 240LL : 232LL)));
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v10 = L"empty";
    if ( a2 )
      v10 = a2;
    McTemplateU0qz(v9, &ConnectedSearch_SetActiveImpressionGuid, (unsigned int)v3, v10);
  }
  return (unsigned int)v3;
}
