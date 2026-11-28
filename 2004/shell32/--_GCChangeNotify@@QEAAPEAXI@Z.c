/*
 * XREFs of ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x18027D55C
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x18008F1B0 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x1800B2A38 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18027D22C (--1CChangeNotify@@QEAA@XZ.c)
 */

CChangeNotify *__fastcall CChangeNotify::`scalar deleting destructor'(CChangeNotify *this)
{
  CChangeNotify::~CChangeNotify(this);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x128);
  return this;
}
