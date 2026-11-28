/*
 * XREFs of ?get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x180060BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180060124 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800BAB28 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     InputTrackerUtils::GetPenLocation @ 0x1801E9AE4 (InputTrackerUtils--GetPenLocation.c)
 *     ?IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z @ 0x1801EA594 (-IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::get_Description(
        SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  int ResourceStringById; // ebx
  __int64 v5; // rdx
  HSTRING *v7; // r8
  int v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+28h] [rbp-30h]
  struct _FILETIME v10[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (GetCurrentState() & 0x20) != 0 )
  {
    LOBYTE(v8) = 0;
    v9 = 0LL;
    *(_OWORD *)&v10[0].dwLowDateTime = 0LL;
    InputTrackerUtils::GetPenLocation(&v8);
    if ( (_BYTE)v8 || SystemSettings::DataModel::CFindMyPenHelper::IsFileTimeValid(&v10[1]) )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_FindMyPen_NoLocationError",
                             a2,
                             v7);
      if ( ResourceStringById < 0 )
      {
        v5 = 595LL;
        goto LABEL_4;
      }
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_FindMyPen_NoLocationNoTimeError",
                             a2,
                             v7);
      if ( ResourceStringById < 0 )
      {
        v5 = 591LL;
        goto LABEL_4;
      }
    }
  }
  else
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_FindMyPen_FindMyDeviceOffError",
                           a2,
                           v3);
    if ( ResourceStringById < 0 )
    {
      v5 = 583LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
        (const char *)(unsigned int)ResourceStringById,
        v8);
      return (unsigned int)ResourceStringById;
    }
  }
  return 0LL;
}
