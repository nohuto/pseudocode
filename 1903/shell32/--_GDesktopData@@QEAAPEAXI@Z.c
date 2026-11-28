/*
 * XREFs of ??_GDesktopData@@QEAAPEAXI@Z @ 0x180408A6C
 * Callers:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800C5D70 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x1800C8948 (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1DesktopData@@QEAA@XZ @ 0x180407FF4 (--1DesktopData@@QEAA@XZ.c)
 */

DesktopData *__fastcall DesktopData::`scalar deleting destructor'(DesktopData *this)
{
  DesktopData::~DesktopData(this);
  operator delete(this);
  return this;
}
