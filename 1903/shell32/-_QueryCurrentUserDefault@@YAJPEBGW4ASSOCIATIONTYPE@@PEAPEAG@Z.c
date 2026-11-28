/*
 * XREFs of ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1801A6F5C
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180052200 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 * Callees:
 *     ?_QueryStartMenuClient@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x1801A6FC0 (-_QueryStartMenuClient@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z.c)
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x180202AA0 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 */

__int64 __fastcall _QueryCurrentUserDefault(const unsigned __int16 *a1, enum ASSOCIATIONTYPE a2, unsigned __int16 **a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  int v5; // edx
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rcx

  v3 = -2147024809;
  if ( a2 == AT_FILEEXTENSION )
  {
    v6 = a1;
    v7 = 0LL;
    return (unsigned int)GetUserAssociationChoice(v7, v6, 0LL, a3);
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v6 = a1;
    v7 = 1LL;
    return (unsigned int)GetUserAssociationChoice(v7, v6, 0LL, a3);
  }
  v5 = v4 - 1;
  if ( !v5 )
    return (unsigned int)_QueryStartMenuClient(HKEY_CURRENT_USER, a1, a3);
  if ( v5 == 1 )
  {
    v6 = a1;
    v7 = 2LL;
    return (unsigned int)GetUserAssociationChoice(v7, v6, 0LL, a3);
  }
  return v3;
}
