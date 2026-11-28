/*
 * XREFs of ??1?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAA@XZ @ 0x1800F2624
 * Callers:
 *     ??_GConnectionIPInfo@@QEAAPEAXI@Z @ 0x1800F2630 (--_GConnectionIPInfo@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::~CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>()
{
  return ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::RemoveAll();
}
