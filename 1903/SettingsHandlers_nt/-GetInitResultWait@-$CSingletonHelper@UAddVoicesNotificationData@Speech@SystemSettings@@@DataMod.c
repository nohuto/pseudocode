/*
 * XREFs of ?GetInitResultWait@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18005596C
 * Callers:
 *     ?Unregister@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800564A4 (-Unregister@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@Syst.c)
 *     ?DoGetValueAsyncWork@InstalledVoicesCollection@Speech@SystemSettings@@MEAAXXZ @ 0x180056EC0 (-DoGetValueAsyncWork@InstalledVoicesCollection@Speech@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::GetInitResultWait(
        __int64 a1)
{
  __int64 dwindex; // [rsp+40h] [rbp+8h] BYREF

  dwindex = a1;
  if ( !byte_1803683CA && qword_1803683B0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803683B0, (LPDWORD)&dwindex);
  return (unsigned int)dword_180368440;
}
