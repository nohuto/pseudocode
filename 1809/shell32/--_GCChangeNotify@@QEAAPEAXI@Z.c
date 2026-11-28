/*
 * XREFs of ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x18024FC28
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180025BD0 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x1800C82F4 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18024F974 (--1CChangeNotify@@QEAA@XZ.c)
 */

CChangeNotify *__fastcall CChangeNotify::`scalar deleting destructor'(CChangeNotify *this)
{
  CChangeNotify::~CChangeNotify(this);
  CZeroInitNew::operator delete(this);
  return this;
}
