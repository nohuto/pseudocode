/*
 * XREFs of ?IsProjectedView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x18035AB40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1800079AC (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::IsProjectedView(
        CProjectionManager *this,
        IImmersiveApplication *pApp,
        int *pfProjectedView)
{
  int IsProjectedView; // ecx
  __int64 result; // rax

  IsProjectedView = CProjectingAppList::IsProjectedView((CProjectingAppList *)&this->_spunkDirectSite, pApp);
  result = 0LL;
  *pfProjectedView = IsProjectedView;
  return result;
}
