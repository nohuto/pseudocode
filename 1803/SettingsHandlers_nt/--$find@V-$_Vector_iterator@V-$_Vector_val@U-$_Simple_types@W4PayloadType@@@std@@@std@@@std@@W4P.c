/*
 * XREFs of ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@W4PayloadType@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@0@V10@0AEBW4PayloadType@@@Z @ 0x180053FD0
 * Callers:
 *     ?HandleNotification@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x18016FC60 (-HandleNotification@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAXULanguageFea.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum PayloadType>>>,enum PayloadType>(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  for ( ; a2 != a3; ++a2 )
  {
    if ( *a2 == *a4 )
      break;
  }
  *a1 = a2;
  return a1;
}
