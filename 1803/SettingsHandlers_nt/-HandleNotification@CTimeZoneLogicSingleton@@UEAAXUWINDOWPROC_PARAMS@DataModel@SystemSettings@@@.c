/*
 * XREFs of ?HandleNotification@CTimeZoneLogicSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z @ 0x180107340
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x1800286FC (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::HandleNotification(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a2 + 8) == 30 )
    return SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___(a1 - 168);
  return result;
}
