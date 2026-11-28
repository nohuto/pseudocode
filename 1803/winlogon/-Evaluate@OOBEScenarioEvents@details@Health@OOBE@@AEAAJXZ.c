/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x140020D40
 * Callers:
 *     ??$SetEventValue@$0M@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x14001E6D0 (--$SetEventValue@$0M@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z.c)
 *     ??$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x14004E990 (--$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000A440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x14001E4C8 (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x14001E5CC (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$.c)
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthEvaluationInfo@123@AEA_N2PEBG@Z @ 0x14001E9CC (--$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x1400210B8 (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x140021A84 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x140022164 (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x140022A90 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     McTemplateU0dxxxzz @ 0x140029A6C (McTemplateU0dxxxzz.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  OOBE::Health::details::HealthTrackingInfo *v2; // rcx
  __int64 v3; // r13
  __int64 v4; // r14
  int v5; // eax
  void *v6; // rbx
  unsigned int v7; // r15d
  ULONGLONG TickCount64; // rax
  int ImageIdentifier; // eax
  __int64 v10; // rcx
  WCHAR *v11; // rdi
  int v12; // edx
  const WCHAR *v13; // rcx
  HKEY v14; // r8
  __int64 v15; // rcx
  __int64 v17; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  unsigned __int64 v20; // [rsp+A0h] [rbp+48h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A8h] [rbp+50h] BYREF
  WCHAR *v22; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+60h] BYREF

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)L"Health",
    this,
    164,
    (bool *)this + 200,
    (bool *)this + 201,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)L"Census",
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 168),
    11,
    (bool *)this + 202,
    (bool *)this + 203,
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 205),
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 184),
    8,
    (bool *)this + 204,
    (bool *)this + 205,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v18 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v3 = OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((char *)this + 4);
  v4 = *((_BYTE *)this + 172) != 0;
  if ( *((_BYTE *)this + 173) )
    v4 |= 4uLL;
  if ( *((_BYTE *)this + 174) )
    v4 |= 8uLL;
  if ( *((_BYTE *)this + 175) )
    v4 |= 0x10uLL;
  if ( *((_BYTE *)this + 176) )
    v4 |= 0x20uLL;
  if ( *((_BYTE *)this + 177) )
    v4 |= 0x40uLL;
  if ( *((_BYTE *)this + 178) )
    v4 |= 0x80uLL;
  if ( *((_BYTE *)this + 179) )
    v4 |= 0x100uLL;
  if ( *((_BYTE *)this + 180) )
    v4 |= 0x200uLL;
  if ( *((_BYTE *)this + 181) )
    v4 |= 2uLL;
  if ( *((_BYTE *)this + 182) )
    v4 |= 0x400uLL;
  SystemTimeAsFileTime = 0LL;
  v5 = OOBE::Health::details::HealthTrackingInfo::ToString(v2, (unsigned __int16 **)&SystemTimeAsFileTime);
  v6 = (void *)SystemTimeAsFileTime;
  v7 = v5;
  if ( v5 >= 0 )
  {
    TickCount64 = GetTickCount64();
    SystemTimeAsFileTime = 0LL;
    v20 = TickCount64 / 0x3E8;
    ImageIdentifier = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(
                        (OOBE::Health::details::OOBEScenarioEvents *)(TickCount64 / 0x3E8),
                        (unsigned __int16 **)&SystemTimeAsFileTime);
    v11 = (WCHAR *)SystemTimeAsFileTime;
    v7 = ImageIdentifier;
    if ( ImageIdentifier >= 0 )
    {
      SystemTimeAsFileTime = (_FILETIME)v6;
      v22 = v11;
      v23 = v4;
      v17 = v3;
      OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        v10,
        (__int64)&v17,
        (__int64)&v23,
        (__int64)&v20,
        (const WCHAR **)&v22,
        (LPCWSTR *)&SystemTimeAsFileTime);
      if ( (dword_140091CC4 & 0x100) != 0 )
        McTemplateU0dxxxzz((_DWORD)v13, v12, (_DWORD)v14, v3, v4, v20, (__int64)v11, (__int64)v6);
      v7 = 0;
      if ( !*((_QWORD *)this + 24)
        || *((_BYTE *)this + 25)
        || *((_BYTE *)this + 4)
        || *((_BYTE *)this + 5)
        || *((_BYTE *)this + 6)
        || *((_BYTE *)this + 8)
        || *((_BYTE *)this + 10)
        || *((_BYTE *)this + 32)
        || *((_BYTE *)this + 12)
        || *((_BYTE *)this + 14)
        || *((_BYTE *)this + 15)
        || *((_BYTE *)this + 16)
        || *((_BYTE *)this + 22)
        || *((_BYTE *)this + 23)
        || *((_BYTE *)this + 17)
        || *((_BYTE *)this + 18)
        || *((_BYTE *)this + 19)
        || *((_BYTE *)this + 20)
        || *((_BYTE *)this + 29)
        || *((_BYTE *)this + 28)
        || *((_DWORD *)this + 40) )
      {
        *((_QWORD *)this + 24) = v18;
        *((_BYTE *)this + 204) = 1;
        OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthEvaluationInfo>(
          v13,
          (const BYTE *)this + 184,
          v14,
          (_BYTE *)this + 204,
          (_BYTE *)this + 205);
        SystemTimeAsFileTime = (_FILETIME)v6;
        v22 = v11;
        v23 = v4;
        v18 = v3;
        OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
          v15,
          (__int64)&v18,
          (__int64)&v23,
          (__int64)&v20,
          (const WCHAR **)&v22,
          (LPCWSTR *)&SystemTimeAsFileTime);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x479,
        (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
        (const char *)(unsigned int)ImageIdentifier);
    }
    if ( v11 )
      CoTaskMemFree(v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x474,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)v5);
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return v7;
}
