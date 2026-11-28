/*
 * XREFs of ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x180256C7C
 * Callers:
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x1800AACA4 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x1800BDF10 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18025696C (--1CChangeNotify@@QEAA@XZ.c)
 */

CChangeNotify *__fastcall CChangeNotify::`scalar deleting destructor'(CChangeNotify *this)
{
  CChangeNotify::~CChangeNotify(this);
  operator delete(this);
  return this;
}
