/*
 * XREFs of ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800D3880
 * Callers:
 *     AddExtensionProgId @ 0x1800C8ED0 (AddExtensionProgId.c)
 *     _lambda_c9763ac3349ec0c6001cf73e5098c66e_::operator() @ 0x1800D5ED8 (_lambda_c9763ac3349ec0c6001cf73e5098c66e_--operator().c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@@Z @ 0x1800D6F58 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18002D740 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 */

__int64 __fastcall Common::RegistryKey::CreateSubKey(
        Common::RegistryKey *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        __int64 a4,
        struct _SECURITY_ATTRIBUTES *const a5,
        HKEY *a6)
{
  __int64 result; // rax

  if ( (unsigned __int64)*a6 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(*a6);
  *a6 = 0LL;
  result = RegCreateKeyExInternalW(*(_QWORD *)this, a2, 0, 0LL, 0, a3, 0LL, a6, 0LL, 0LL);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
