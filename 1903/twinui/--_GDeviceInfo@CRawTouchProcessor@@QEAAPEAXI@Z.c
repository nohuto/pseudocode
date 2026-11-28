/*
 * XREFs of ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z @ 0x1800BDF70
 * Callers:
 *     CSimpleHashTable_void___CRawTouchProcessor::DeviceInfo___CDefaultHashPolicy_void____CDefaultKeyCompare_void____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_858bbbf793fc79a29f4d827a7028f334___ @ 0x18036300C (CSimpleHashTable_void___CRawTouchProcessor--DeviceInfo___CDefaultHashPolicy_void____CDefaultKeyC.c)
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x1803635B0 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 * Callees:
 *     <none>
 */

CRawTouchProcessor::DeviceInfo *__fastcall CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(
        CRawTouchProcessor::DeviceInfo *this)
{
  unsigned __int8 *obj; // rcx

  obj = this->pbPreParsedData._obj;
  this->pbPreParsedData._obj = 0LL;
  operator delete(obj);
  operator delete(this);
  return this;
}
