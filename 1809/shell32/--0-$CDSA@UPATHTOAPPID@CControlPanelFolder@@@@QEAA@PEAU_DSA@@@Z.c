/*
 * XREFs of ??0?$CDSA@UPATHTOAPPID@CControlPanelFolder@@@@QEAA@PEAU_DSA@@@Z @ 0x1800BC618
 * Callers:
 *     _dynamic_initializer_for__CControlPanelFolder::s_dsaTemporaryAppId__ @ 0x180001430 (_dynamic_initializer_for__CControlPanelFolder--s_dsaTemporaryAppId__.c)
 * Callees:
 *     <none>
 */

HDSA *CDSA<CControlPanelFolder::PATHTOAPPID>::CDSA<CControlPanelFolder::PATHTOAPPID>()
{
  CControlPanelFolder::s_dsaTemporaryAppId = 0LL;
  return &CControlPanelFolder::s_dsaTemporaryAppId;
}
