/*
 * XREFs of ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z @ 0x1800AC83C
 * Callers:
 *     CSimpleHashTable_void_____ptr64_CRawTouchProcessor::DeviceInfo_____ptr64_CDefaultHashPolicy_void_____ptr64__CDefaultKeyCompare_void_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ccacb85ef3a0b5df781a871d558acd95___ @ 0x1803412FC (CSimpleHashTable_void_____ptr64_CRawTouchProcessor--DeviceInfo_____ptr64_CDefaultHashPolicy_void.c)
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x1803418A0 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(void **this)
{
  void *v2; // rcx

  v2 = *this;
  *this = 0LL;
  operator delete(v2);
  operator delete(this);
  return this;
}
