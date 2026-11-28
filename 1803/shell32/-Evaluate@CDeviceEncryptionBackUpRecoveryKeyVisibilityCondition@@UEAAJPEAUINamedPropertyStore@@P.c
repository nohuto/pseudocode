/*
 * XREFs of ?Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802464E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x180246988 (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x18024C0DC (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 */

__int64 __fastcall CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::Evaluate(
        CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  bool v3; // bl
  __int64 result; // rax
  bool v6; // [rsp+20h] [rbp-18h] BYREF
  bool v7; // [rsp+21h] [rbp-17h] BYREF

  *a3 = 0;
  v3 = 0;
  v7 = 0;
  v6 = 0;
  result = CBitLockerLicenseQuery::IsDeviceEncryptionOnlySku(&v7);
  if ( (int)result >= 0 )
  {
    if ( v7 )
    {
      result = CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned(&v6);
      v3 = v6;
    }
    if ( (int)result >= 0 && v3 )
      *a3 = 1;
  }
  return result;
}
