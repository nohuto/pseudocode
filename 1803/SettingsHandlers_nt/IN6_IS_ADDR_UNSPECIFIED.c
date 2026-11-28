/*
 * XREFs of IN6_IS_ADDR_UNSPECIFIED @ 0x1800E74A4
 * Callers:
 *     ?_InsertAddressToList@@YAXPEAUsockaddr@@AEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@1@Z @ 0x1800E7068 (-_InsertAddressToList@@YAXPEAUsockaddr@@AEAV-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@1@Z.c)
 *     ?_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z @ 0x1800E7204 (-_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_UNSPECIFIED(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !*(_WORD *)a
    && !*((_WORD *)a + 1)
    && !*((_WORD *)a + 2)
    && !*((_WORD *)a + 3)
    && !*((_WORD *)a + 4)
    && !*((_WORD *)a + 5)
    && !*((_WORD *)a + 6) )
  {
    return *((_WORD *)a + 7) == 0;
  }
  return result;
}
