/*
 * XREFs of ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x180089AEC
 * Callers:
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x1800899BC (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180089A20 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18008A2EC (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall GlobalInterfaceTable::s_Retrieve()
{
  HRESULT Instance; // ebx
  IGlobalInterfaceTable *ptr; // rcx
  Microsoft::WRL::ComPtr<IGlobalInterfaceTable> spGit; // [rsp+40h] [rbp+8h] BYREF

  Instance = 0;
  if ( !GlobalInterfaceTable::s_pGlobalInterfaceTable )
  {
    spGit.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGit);
    Instance = CoCreateInstance(
                 &CLSID_StdGlobalInterfaceTable,
                 0LL,
                 1u,
                 &GUID_00000146_0000_0000_c000_000000000046,
                 (LPVOID *)&spGit.ptr_);
    if ( Instance >= 0 )
    {
      ptr = spGit.ptr_;
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)&GlobalInterfaceTable::s_pGlobalInterfaceTable,
              (signed __int64)spGit.ptr_,
              0LL) )
        ptr = 0LL;
      spGit.ptr_ = ptr;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGit);
  }
  return (unsigned int)Instance;
}
