/*
 * XREFs of ?GetState@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800A8ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerCommandBase::GetState(
        CExplorerCommandBase *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  *a4 = *((_DWORD *)this + 13);
  return 0LL;
}
