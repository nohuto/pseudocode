/*
 * XREFs of ?SetUI@CAutoplayUIData@@QEAAJPEAVCAutoplayDialog@@@Z @ 0x180103428
 * Callers:
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x180103474 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 * Callees:
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x1800F97B0 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoplayUIData::SetUI(CAutoplayUIData *this, struct CAutoplayDialog *a2)
{
  CAutoPlayHandlerChooser *v4; // rcx

  if ( a2 )
    _InterlockedIncrement((volatile signed __int32 *)a2 + 42);
  v4 = (CAutoPlayHandlerChooser *)*((_QWORD *)this + 71);
  if ( v4 )
  {
    CAutoPlayHandlerChooser::Release(v4);
    *((_QWORD *)this + 71) = 0LL;
  }
  *((_QWORD *)this + 71) = a2;
  return 0LL;
}
