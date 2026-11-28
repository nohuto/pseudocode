/*
 * XREFs of ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180191320
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004F4AC (-Register@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     InputTrackerUtils::GetPenLocation @ 0x18018FADC (InputTrackerUtils--GetPenLocation.c)
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180190198 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     ?ShowPenSection@@YA_NXZ @ 0x1801903C0 (-ShowPenSection@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::get_IsApplicable(
        SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // bl
  _BYTE v6[8]; // [rsp+20h] [rbp-38h] BYREF
  double v7; // [rsp+28h] [rbp-30h]

  v4 = 1;
  if ( !*((_BYTE *)this + 240) )
  {
    SystemSettings::DataModel::CSingletonHelper<bool>::Register(
      *(char **)(*((_QWORD *)this + 11) + 24LL),
      (__int64)this + 208);
    *((_BYTE *)this + 240) = 1;
  }
  v6[0] = 0;
  v7 = 0.0;
  InputTrackerUtils::GetPenLocation((__int64)v6);
  if ( v6[0] && v7 <= 60.0 && (GetCurrentState() & 0x20) != 0 || !ShowPenSection() )
    v4 = 0;
  *a2 = v4;
  return 0LL;
}
