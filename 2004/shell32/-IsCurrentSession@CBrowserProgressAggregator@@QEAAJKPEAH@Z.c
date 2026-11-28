/*
 * XREFs of ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x180030674
 * Callers:
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z @ 0x18002FEA0 (-CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z.c)
 *     ?Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z @ 0x1800300B0 (-Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z.c)
 *     ?Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z @ 0x180030200 (-Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z.c)
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x180030410 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180030750 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ @ 0x18010B6E0 (-CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18010B900 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x1803CED50 (-Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z.c)
 *     ?UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z @ 0x1803CEEE0 (-UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z.c)
 * Callees:
 *     ?GetCurrentSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x1800306C0 (-GetCurrentSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregator::IsCurrentSession(CBrowserProgressAggregator *this, int a2, int *a3)
{
  int v4; // ebx
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0;
  result = CBrowserProgressAggregator::GetCurrentSession(this, &v7);
  if ( (int)result >= 0 )
  {
    LOBYTE(v4) = v7 == a2;
    *a3 = v4;
  }
  return result;
}
