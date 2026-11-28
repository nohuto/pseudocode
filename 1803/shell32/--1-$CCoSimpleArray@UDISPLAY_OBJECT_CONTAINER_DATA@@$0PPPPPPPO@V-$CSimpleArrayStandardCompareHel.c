/*
 * XREFs of ??1?$CCoSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAA@XZ @ 0x180098720
 * Callers:
 *     _dynamic_atexit_destructor_for__CDeviceEventHandler::s_saDOCD__ @ 0x1800FA870 (_dynamic_atexit_destructor_for__CDeviceEventHandler--s_saDOCD__.c)
 * Callees:
 *     <none>
 */

void CCoSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::~CCoSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>>()
{
  if ( CDeviceEventHandler::s_saDOCD )
  {
    CoTaskMemFree(CDeviceEventHandler::s_saDOCD);
    CDeviceEventHandler::s_saDOCD = 0LL;
  }
  *(&CDeviceEventHandler::s_saDOCD + 1) = 0LL;
  qword_1805FBE68 = 0LL;
}
