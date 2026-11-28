/*
 * XREFs of ?OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180065380
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180067414 (-Register@-$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::OnSingletonInit(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::Register(&SystemSettings::DataModel::g_WorkerWindowSingletonSta);
  if ( !byte_18039636A && qword_180396350 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180396350, &dwindex);
  return (unsigned int)dword_1803963E0;
}
