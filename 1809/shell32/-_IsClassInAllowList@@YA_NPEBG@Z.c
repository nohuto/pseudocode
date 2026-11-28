/*
 * XREFs of ?_IsClassInAllowList@@YA_NPEBG@Z @ 0x18025CD60
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18007EB2C (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall _IsClassInAllowList(LPCWSTR lpValue)
{
  int ValueW; // eax

  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BrokerExtensions",
             lpValue,
             0xFFFFu,
             0LL,
             0LL,
             0LL);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  return ValueW >= 0;
}
