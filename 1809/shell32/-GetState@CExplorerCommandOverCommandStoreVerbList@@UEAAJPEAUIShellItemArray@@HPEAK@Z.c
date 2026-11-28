/*
 * XREFs of ?GetState@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802E5A70
 * Callers:
 *     <none>
 * Callees:
 *     ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAKPEAPEAUIExplorerCommand@@@Z @ 0x1802E5FD4 (-_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAK.c)
 */

__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::GetState(
        CExplorerCommandOverCommandStoreVerbList *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  __int64 result; // rax

  *a4 = 1;
  result = *((_QWORD *)this + 9) == 0LL ? 0x8000FFFF : 0;
  if ( *((_QWORD *)this + 9) )
    return CExplorerCommandOverCommandStoreVerbList::_ChooseEnabledCommand(
             (CExplorerCommandOverCommandStoreVerbList *)((char *)this - 16),
             a2,
             a3,
             a4,
             0LL);
  return result;
}
