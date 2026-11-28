/*
 * XREFs of ??1CConditionEvaluator@@UAE@XZ @ 0x69A5C4C1
 * Callers:
 *     ??1CGrepConditionEvaluator@@UAE@XZ @ 0x69A5C5A8 (--1CGrepConditionEvaluator@@UAE@XZ.c)
 *     ??_GCConditionEvaluator@@UAEPAXI@Z @ 0x69A5C730 (--_GCConditionEvaluator@@UAEPAXI@Z.c)
 *     ?DoesItemMatchCondition_NoShell32@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x69A80F89 (-DoesItemMatchCondition_NoShell32@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ @ 0x69A3D4AA (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ.c)
 */

void __thiscall CConditionEvaluator::~CConditionEvaluator(CConditionEvaluator *this)
{
  *(_DWORD *)this = &CConditionEvaluator::`vftable';
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 1);
  SafeRelease<IFolderFilter>((int *)this + 2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 6);
  SafeRelease<ICapabilities>((int *)this + 7);
  if ( *((_DWORD *)this + 14) )
    CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy((HDPA *)this + 14);
  if ( *((_DWORD *)this + 13) )
    CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy((HDPA *)this + 13);
}
