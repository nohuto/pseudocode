/*
 * XREFs of ?_QueryStartMenuClient@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x1801A67E0
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180099030 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1801A6718 (-_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1801A677C (-_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_AllocStringWithREGSAM@@YAJPEAUHKEY__@@PEBGKPEAPEAG@Z @ 0x1801A50F0 (-_AllocStringWithREGSAM@@YAJPEAUHKEY__@@PEBGKPEAPEAG@Z.c)
 */

__int64 __fastcall _QueryStartMenuClient(HKEY a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  __int64 result; // rax
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF

  result = StringCchPrintfW(v6, 260LL, L"SOFTWARE\\Clients\\%s", a2);
  if ( (int)result >= 0 )
  {
    if ( a1 != HKEY_LOCAL_MACHINE )
      return _AllocStringWithREGSAM(a1, v6, 0, a3);
    result = _AllocStringWithREGSAM(HKEY_LOCAL_MACHINE, v6, 512, a3);
    if ( (int)result < 0 )
      return _AllocStringWithREGSAM(a1, v6, 0, a3);
  }
  return result;
}
