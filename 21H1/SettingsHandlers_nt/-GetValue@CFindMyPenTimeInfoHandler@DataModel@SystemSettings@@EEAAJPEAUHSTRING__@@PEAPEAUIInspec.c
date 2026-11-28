/*
 * XREFs of ?GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180190B40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F29C8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180190D70 (-UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CFindMyPenTimeInfoHandler::GetValue(
        char **this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int16 **v6; // r8
  int updated; // eax
  int PVStatics; // ebx
  int ResourceStringById; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  char *v14; // rax
  unsigned __int64 v15; // r8
  char *v16; // rax
  PVOID Reserved1; // rdi
  LPVOID pv[4]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING_HEADER v19; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  pv[3] = (LPVOID)-2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"LastSeenInfo", -1, 0) == 2 )
  {
    if ( !this[31] || !this[34] )
    {
      updated = SystemSettings::DataModel::CFindMyPenTimeInfoHandler::UpdateTimeDateTimeString((SystemSettings::DataModel::CFindMyPenTimeInfoHandler *)this);
      PVStatics = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1DE,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
          (const char *)(unsigned int)updated);
        return (unsigned int)PVStatics;
      }
    }
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_FindMyPen_LastSeenInfo",
                           (unsigned __int16 **)pv,
                           v6);
    PVStatics = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v11 = (unsigned int)ResourceStringById;
      v12 = 481LL;
      goto LABEL_26;
    }
    v13 = (unsigned __int64)this[32];
    if ( v13 == -1LL )
    {
      v14 = this[31];
      if ( v14 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)&v14[2 * v13] );
      }
      else
      {
        v13 = 0LL;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
      (__int64 *)pv,
      this[31],
      v13);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
      (__int64 *)pv,
      (char *)L" ",
      1uLL);
    v15 = (unsigned __int64)this[35];
    if ( v15 == -1LL )
    {
      v16 = this[34];
      if ( v16 )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( *(_WORD *)&v16[2 * v15] );
      }
      else
      {
        v15 = 0LL;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
      (__int64 *)pv,
      this[34],
      v15);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const WCHAR **)pv)[1].Reserved.Reserved1;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, PVOID, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        Reserved1,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v11 = (unsigned int)PVStatics;
      v12 = 485LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
        (const char *)v11);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      return (unsigned int)PVStatics;
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
  }
  return 0LL;
}
