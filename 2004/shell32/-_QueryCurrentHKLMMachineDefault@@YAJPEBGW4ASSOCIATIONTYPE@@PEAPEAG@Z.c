/*
 * XREFs of ?_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x180290FF0
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180074D60 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 * Callees:
 *     ?_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z @ 0x180290704 (-_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z.c)
 *     ?_QueryStartMenuClient@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x180291054 (-_QueryStartMenuClient@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall _QueryCurrentHKLMMachineDefault(
        const unsigned __int16 *a1,
        enum ASSOCIATIONTYPE a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  int v5; // edx
  int v6; // edx

  v3 = -2147024809;
  if ( a2 == AT_FILEEXTENSION )
  {
    v6 = 0;
    return (unsigned int)_GetMachineDefault(HKEY_LOCAL_MACHINE, v6, a1, (void **)a3);
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v6 = 1;
    return (unsigned int)_GetMachineDefault(HKEY_LOCAL_MACHINE, v6, a1, (void **)a3);
  }
  v5 = v4 - 1;
  if ( !v5 )
    return (unsigned int)_QueryStartMenuClient(HKEY_LOCAL_MACHINE, a1, a3);
  if ( v5 == 1 )
  {
    v6 = 2;
    return (unsigned int)_GetMachineDefault(HKEY_LOCAL_MACHINE, v6, a1, (void **)a3);
  }
  return v3;
}
