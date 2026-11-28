/*
 * XREFs of ??_GCCloseSession@@QEAAPEAXI@Z @ 0x180427C14
 * Callers:
 *     ?CDBurn_CloseSession@@YAXH@Z @ 0x180427C50 (-CDBurn_CloseSession@@YAXH@Z.c)
 *     ?_CloseThreadProc@CCloseSession@@AEAAKXZ @ 0x180427CD4 (-_CloseThreadProc@CCloseSession@@AEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CCloseSession *__fastcall CCloseSession::`scalar deleting destructor'(CCloseSession *this)
{
  HICON v2; // rcx

  v2 = (HICON)*((_QWORD *)this + 1);
  if ( v2 )
    DestroyIcon(v2);
  operator delete(this);
  return this;
}
