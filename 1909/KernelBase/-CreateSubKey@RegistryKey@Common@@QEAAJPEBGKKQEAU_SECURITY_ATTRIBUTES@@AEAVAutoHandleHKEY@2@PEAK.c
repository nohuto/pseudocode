/*
 * XREFs of ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x18000558C
 * Callers:
 *     _lambda_50ace4fcca8a9314d40862ee9d4e7174_::operator() @ 0x18000823C (_lambda_50ace4fcca8a9314d40862ee9d4e7174_--operator().c)
 *     AddExtensionProgId @ 0x1800DCD90 (AddExtensionProgId.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x1800E6E50 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18002EF40 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 */

__int64 __fastcall Common::RegistryKey::CreateSubKey(
        Common::RegistryKey *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        struct _SECURITY_ATTRIBUTES *const a5,
        struct Common::AutoHandleHKEY *a6)
{
  __int64 result; // rax

  if ( (unsigned __int64)(*(_QWORD *)a6 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(*(HKEY *)a6);
  *(_QWORD *)a6 = 0LL;
  result = RegCreateKeyExInternalW(*(_QWORD *)this, a2, 0LL, 0LL);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
