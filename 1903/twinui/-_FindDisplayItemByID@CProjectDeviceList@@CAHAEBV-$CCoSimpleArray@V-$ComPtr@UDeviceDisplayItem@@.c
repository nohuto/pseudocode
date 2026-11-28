/*
 * XREFs of ?_FindDisplayItemByID@CProjectDeviceList@@CAHAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEBG@Z @ 0x18045E95C
 * Callers:
 *     _lambda_3c2f72a9f9d69145dde68754adb8ff83_::operator() @ 0x18045D8D0 (_lambda_3c2f72a9f9d69145dde68754adb8ff83_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProjectDeviceList::_FindDisplayItemByID(
        const CCoSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem> > > *deviceList,
        const wchar_t *pszID)
{
  unsigned int v2; // edi
  __int64 v3; // rbx

  v2 = -1;
  v3 = 0LL;
  if ( deviceList->_celem )
  {
    while ( CompareStringOrdinal(deviceList->_parray[v3].ptr_->szID, -1, pszID, -1, 1) != 2 )
    {
      if ( ++v3 >= deviceList->_celem )
        return v2;
    }
    return (unsigned int)v3;
  }
  return v2;
}
