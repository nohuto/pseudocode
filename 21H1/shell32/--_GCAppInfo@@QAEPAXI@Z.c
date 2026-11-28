/*
 * XREFs of ??_GCAppInfo@@QAEPAXI@Z @ 0x69BA3E84
 * Callers:
 *     ?FillArray@COpenWithArray@@QAEJPBG@Z @ 0x69BA423C (-FillArray@COpenWithArray@@QAEJPBG@Z.c)
 *     ?_DeleteAppInfo@COpenWithArray@@CGHPAVCAppInfo@@PAX@Z @ 0x69BA5520 (-_DeleteAppInfo@COpenWithArray@@CGHPAVCAppInfo@@PAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CAppInfo@@QAE@XZ @ 0x69BA3D38 (--1CAppInfo@@QAE@XZ.c)
 */

LPVOID *__thiscall CAppInfo::`scalar deleting destructor'(LPVOID *this, unsigned int a2)
{
  CAppInfo::~CAppInfo(this);
  operator delete(this);
  return this;
}
