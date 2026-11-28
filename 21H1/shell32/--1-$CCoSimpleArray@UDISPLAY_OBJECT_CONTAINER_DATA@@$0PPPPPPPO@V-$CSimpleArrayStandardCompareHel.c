/*
 * XREFs of ??1?$CCoSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QAE@XZ @ 0x6996527B
 * Callers:
 *     _dynamic_atexit_destructor_for__CDeviceEventHandler::s_saDOCD__ @ 0x699D01B0 (_dynamic_atexit_destructor_for__CDeviceEventHandler--s_saDOCD__.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void CCoSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::~CCoSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>>()
{
  if ( CDeviceEventHandler::s_saDOCD )
  {
    CoTaskMemFree(CDeviceEventHandler::s_saDOCD);
    CDeviceEventHandler::s_saDOCD = 0;
  }
  dword_69D454F0 = 0;
  dword_69D454F8 = 0;
}
