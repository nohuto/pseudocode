/*
 * XREFs of ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x1802562EC
 * Callers:
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x18004F874 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x1800C99B0 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x180255FDC (--1CChangeNotify@@QEAA@XZ.c)
 */

CChangeNotify *__fastcall CChangeNotify::`scalar deleting destructor'(CChangeNotify *this)
{
  CChangeNotify::~CChangeNotify(this);
  operator delete(this);
  return this;
}
