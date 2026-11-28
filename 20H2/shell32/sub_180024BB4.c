/*
 * XREFs of sub_180024BB4 @ 0x180024BB4
 * Callers:
 *     sub_180082668 @ 0x180082668 (sub_180082668.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180024BB4(LPCWSTR lpValue)
{
  LSTATUS ValueW; // eax
  int v2; // ecx

  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BrokerExtensions",
             lpValue,
             0xFFFFu,
             0LL,
             0LL,
             0LL);
  v2 = -2147024896;
  if ( ValueW <= 0 )
    v2 = ValueW;
  return v2 >= 0;
}
