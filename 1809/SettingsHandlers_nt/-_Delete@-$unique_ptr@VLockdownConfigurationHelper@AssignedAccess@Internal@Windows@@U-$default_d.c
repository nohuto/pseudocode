/*
 * XREFs of ?_Delete@?$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@std@@@std@@AEAAXXZ @ 0x18005A46C
 * Callers:
 *     ??1?$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x1800597A4 (--1-$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U-$default_delete@.c)
 *     ?reset@?$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@std@@@std@@QEAAXPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005A4D8 (-reset@-$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U-$default_del.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall std::unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>::_Delete(__int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1 + 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
    operator delete(v1);
  }
}
