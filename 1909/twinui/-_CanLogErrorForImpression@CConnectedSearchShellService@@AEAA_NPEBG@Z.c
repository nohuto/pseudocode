/*
 * XREFs of ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1801B1A44
 * Callers:
 *     _lambda_264860971b8c8a889ab2dd090826815a_::operator() @ 0x1801A7E9C (_lambda_264860971b8c8a889ab2dd090826815a_--operator().c)
 *     _lambda_433eb80dbb851135063d3c356e4c817c_::operator() @ 0x1801A822C (_lambda_433eb80dbb851135063d3c356e4c817c_--operator().c)
 *     _lambda_6eb648f0e647b5f23de484b70bd3c3e1_::operator() @ 0x1801A86C0 (_lambda_6eb648f0e647b5f23de484b70bd3c3e1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18013050C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B260C (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C90A4 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

bool __fastcall CConnectedSearchShellService::_CanLogErrorForImpression(RTL_SRWLOCK *this, const WCHAR *a2)
{
  bool v2; // di
  struct CImpressionData *v5; // rbx
  unsigned int Ptr; // ecx
  unsigned __int16 *v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  struct CImpressionData *v11; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v12; // [rsp+88h] [rbp+48h] BYREF

  v2 = 0;
  v11 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( (int)CConnectedSearchShellService::_GetActiveSRVImpressionData((CConnectedSearchShellService *)this, &v11) >= 0
    && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8),
        v5 = v11,
        v9 = -1LL,
        v10 = -1LL,
        (int)CImpressionData::GetImpressionGuid(v11, &v8) >= 0)
    && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         (const WCHAR **)&v8,
         a2,
         -1) == 2 )
  {
    v2 = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)v5 + 100) <= 5;
  }
  else
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v12, this + 41);
    Ptr = (unsigned int)this[56].Ptr;
    if ( Ptr < 2 )
    {
      v2 = 1;
      LODWORD(this[56].Ptr) = Ptr + 1;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v2;
}
