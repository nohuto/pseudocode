/*
 * XREFs of ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x1802080A0
 * Callers:
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x180209320 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180209D60 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x180207E44 (--1CChangeNotify@@QEAA@XZ.c)
 */

CChangeNotify *__fastcall CChangeNotify::`scalar deleting destructor'(CChangeNotify *this)
{
  CChangeNotify::~CChangeNotify(this);
  CZeroInitNew::operator delete(this);
  return this;
}
