/*
 * XREFs of ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800D37F8
 * Callers:
 *     AddExtensionProgId @ 0x1800C8ED0 (AddExtensionProgId.c)
 *     SetExtensionProperty @ 0x1800CDF20 (SetExtensionProperty.c)
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800D3FD8 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18002D740 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 */

__int64 __fastcall Common::RegistryKey::Create(HKEY *this, __int64 a2, const unsigned __int16 *a3, unsigned int a4)
{
  HKEY v6; // rcx
  __int64 result; // rax

  v6 = *this;
  if ( (unsigned __int64)v6 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v6);
  *this = 0LL;
  result = RegCreateKeyExInternalW(a2, a3, 0, 0LL, 0, a4, 0LL, this, 0LL, 0LL);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
