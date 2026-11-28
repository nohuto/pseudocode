/*
 * XREFs of ?AddTail@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z @ 0x1800E5530
 * Callers:
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800E584C (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 *     ?_InsertAddressToList@@YAXPEAUsockaddr@@AEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@1@Z @ 0x1800E7068 (-_InsertAddressToList@@YAXPEAUsockaddr@@AEAV-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@1@Z.c)
 *     ?_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z @ 0x1800E7204 (-_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z.c)
 * Callees:
 *     ?NewNode@?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVAccommodation@@PEAV312@1@Z @ 0x1800E6A64 (-NewNode@-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@AEAAPEAV.c)
 */

__int64 __fastcall ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(
        __int64 *a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 *v4; // rcx

  result = ATL::CAtlList<Accommodation *,ATL::CElementTraits<Accommodation *>>::NewNode(a1, a2, a1[1]);
  v4 = (__int64 *)a1[1];
  if ( v4 )
    *v4 = result;
  else
    *a1 = result;
  a1[1] = result;
  return result;
}
