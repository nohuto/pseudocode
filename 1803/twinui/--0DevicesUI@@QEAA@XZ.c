/*
 * XREFs of ??0DevicesUI@@QEAA@XZ @ 0x1803F1354
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDevicesUI@@VFlowUIBase@@V?$StandardCreator@VDevicesUI@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180321590 (-CreateInstance@-$ClassInfo@VDevicesUI@@VFlowUIBase@@V-$StandardCreator@VDevicesUI@@@DirectUI@@@.c)
 * Callees:
 *     ??0FlowUIBase@@QEAA@XZ @ 0x18032830C (--0FlowUIBase@@QEAA@XZ.c)
 */

DevicesUI *__fastcall DevicesUI::DevicesUI(DevicesUI *this)
{
  DevicesUI *result; // rax

  FlowUIBase::FlowUIBase(this);
  *(_QWORD *)this = &DevicesUI::`vftable'{for `FlowUIBase'};
  *((_QWORD *)this + 54) = &DevicesUI::`vftable'{for `IDeviceElementNotify'};
  *((_QWORD *)this + 67) = 0LL;
  *((_BYTE *)this + 544) = 0;
  *(_QWORD *)((char *)this + 564) = 0LL;
  *(_QWORD *)((char *)this + 572) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_BYTE *)this + 592) = 0;
  *(_QWORD *)((char *)this + 612) = 0LL;
  *(_QWORD *)((char *)this + 620) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_BYTE *)this + 640) = 0;
  *(_QWORD *)((char *)this + 660) = 0LL;
  *(_QWORD *)((char *)this + 668) = 0LL;
  *((_QWORD *)this + 86) = 0LL;
  *((_QWORD *)this + 87) = 0LL;
  *((_QWORD *)this + 88) = 0LL;
  *((_QWORD *)this + 89) = 0LL;
  *((_QWORD *)this + 90) = 0LL;
  *((_QWORD *)this + 92) = 0LL;
  *((_QWORD *)this + 93) = 0LL;
  *((_QWORD *)this + 94) = 0LL;
  *((_QWORD *)this + 95) = 0LL;
  *((_QWORD *)this + 96) = 0LL;
  *((_QWORD *)this + 97) = 0LL;
  *((_QWORD *)this + 69) = 3041707794LL;
  result = this;
  *((_DWORD *)this + 112) = 255;
  *((_BYTE *)this + 452) = 1;
  *((_BYTE *)this + 459) = 0;
  *((_DWORD *)this + 140) = 200;
  *((_QWORD *)this + 75) = 1214803686LL;
  *((_DWORD *)this + 152) = 500;
  *((_QWORD *)this + 81) = 1704249039LL;
  *((_DWORD *)this + 164) = 1000;
  *((_DWORD *)this + 183) = 0;
  return result;
}
