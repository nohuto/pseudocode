/*
 * XREFs of ??0DeviceHierarchy@@QEAA@XZ @ 0x1804419D8
 * Callers:
 *     ??$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180381D98 (--$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ??0FlowUIBase@@QEAA@XZ @ 0x18038B570 (--0FlowUIBase@@QEAA@XZ.c)
 */

DeviceHierarchy *__fastcall DeviceHierarchy::DeviceHierarchy(DeviceHierarchy *this)
{
  DeviceHierarchy *result; // rax

  FlowUIBase::FlowUIBase(this);
  *(_QWORD *)this = &DeviceHierarchy::`vftable';
  *((_DWORD *)this + 110) = 0;
  *((_BYTE *)this + 444) = 0;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  result = this;
  *((_DWORD *)this + 74) = 2;
  return result;
}
