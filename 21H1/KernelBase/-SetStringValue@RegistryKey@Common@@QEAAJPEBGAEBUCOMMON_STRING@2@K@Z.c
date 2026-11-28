/*
 * XREFs of ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x180088B50
 * Callers:
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x1800885D8 (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 * Callees:
 *     RegSetValueExW @ 0x18002AF30 (RegSetValueExW.c)
 */

LSTATUS __fastcall Common::RegistryKey::SetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        const struct Common::COMMON_STRING *a3)
{
  const BYTE *lpData; // r9
  DWORD cbData; // eax
  LSTATUS result; // eax

  lpData = (const BYTE *)*((_QWORD *)a3 + 1);
  if ( lpData )
    cbData = 2 * *(_DWORD *)a3 + 2;
  else
    cbData = 0;
  result = RegSetValueExW(*this, a2, 0, 1u, lpData, cbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
