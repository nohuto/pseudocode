/*
 * XREFs of ??_GCChangeNotify@@QAEPAXI@Z @ 0x69AB2E44
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SGKPAX@Z @ 0x6995DC10 (-s_ThreadProc@CChangeNotify@@SGKPAX@Z.c)
 *     ?SCNInitialize@@YGXPAPAUHWND__@@@Z @ 0x6996487F (-SCNInitialize@@YGXPAPAUHWND__@@@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CChangeNotify@@QAE@XZ @ 0x69AB2B63 (--1CChangeNotify@@QAE@XZ.c)
 */

CChangeNotify *__thiscall CChangeNotify::`scalar deleting destructor'(CChangeNotify *this, unsigned int a2)
{
  CChangeNotify::~CChangeNotify(this);
  operator delete(this);
  return this;
}
