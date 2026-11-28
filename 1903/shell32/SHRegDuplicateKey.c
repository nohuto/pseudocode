/*
 * XREFs of SHRegDuplicateKey @ 0x18019AD84
 * Callers:
 *     ?GetKey@CInstClassFactoryOld@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x180110DD0 (-GetKey@CInstClassFactoryOld@@UEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?GetKeyForNotifications@CInstClassFactory@@AEAAJPEAPEAUHKEY__@@@Z @ 0x180110DFC (-GetKeyForNotifications@CInstClassFactory@@AEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SHRegDuplicateKey(HKEY a1, REGSAM a2, HKEY *phkResult)
{
  LSTATUS result; // eax

  result = RegOpenKeyExW(a1, 0LL, 0, a2, phkResult);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
