/*
 * XREFs of ?GetHead@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAAEAPEAGXZ @ 0x1800D75C4
 * Callers:
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800D7760 (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E1294 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18008BC98 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

__int64 __fastcall ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::GetHead(_QWORD *a1)
{
  if ( !*a1 )
    ATL::AtlThrowImpl(-2147467259);
  return *a1 + 16LL;
}
