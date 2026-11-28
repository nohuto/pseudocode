/*
 * XREFs of ?_QueryCurrentHKCUMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1801A46A0
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800386F0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 * Callees:
 *     ?_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z @ 0x1801A3E1C (-_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall _QueryCurrentHKCUMachineDefault(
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
    return (unsigned int)_GetMachineDefault(HKEY_CURRENT_USER, v6, a1, (void **)a3);
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v6 = 1;
    return (unsigned int)_GetMachineDefault(HKEY_CURRENT_USER, v6, a1, (void **)a3);
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      v6 = 2;
      return (unsigned int)_GetMachineDefault(HKEY_CURRENT_USER, v6, a1, (void **)a3);
    }
  }
  else
  {
    return (unsigned int)-2147024894;
  }
  return v3;
}
