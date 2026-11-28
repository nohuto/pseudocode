/*
 * XREFs of ?_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x18015FEC8
 * Callers:
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAH@Z @ 0x18015FC58 (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTY.c)
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z @ 0x180160C60 (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATI.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180099188 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::_CompareUsingCLSID(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int v6; // ebx
  int String; // edi
  WCHAR psz1[64]; // [rsp+30h] [rbp-2B8h] BYREF
  unsigned __int16 v10[264]; // [rsp+B0h] [rbp-238h] BYREF

  v6 = 0;
  String = StringCchPrintfW(v10, 260LL, L"SOFTWARE\\Classes\\%s\\CLSID", a2);
  if ( String >= 0 )
  {
    String = SHRegGetStringEx(HKEY_LOCAL_MACHINE, v10, 0LL, 2u, psz1, 0x40u);
    if ( String >= 0 )
    {
      LOBYTE(v6) = StrCmpIW(psz1, a3) == 0;
      *a4 = v6;
    }
  }
  return (unsigned int)String;
}
