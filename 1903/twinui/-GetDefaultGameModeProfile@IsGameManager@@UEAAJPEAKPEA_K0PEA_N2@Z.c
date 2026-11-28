/*
 * XREFs of ?GetDefaultGameModeProfile@IsGameManager@@UEAAJPEAKPEA_K0PEA_N2@Z @ 0x1801877B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetGameProfileFromRawData@AutoGameProfile@@YAJKKPEBEKPEAKPEA_K1PEA_N3@Z @ 0x18018B658 (-GetGameProfileFromRawData@AutoGameProfile@@YAJKKPEBEKPEAKPEA_K1PEA_N3@Z.c)
 */

__int64 __fastcall IsGameManager::GetDefaultGameModeProfile(
        IsGameManager *this,
        unsigned int *gpuProfile,
        unsigned __int64 *cpuProfile,
        unsigned int *desiredCpuCount,
        bool *shareWithSystem,
        bool *profileFound)
{
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  HRESULT GameProfileFromRawData; // ebx
  unsigned int v11; // edx
  DWORD ActiveProcessorCount; // eax
  unsigned int size; // [rsp+50h] [rbp-78h] BYREF
  KnownGameList::CookedKGLHeaderAGMProfile defaultProfile; // [rsp+58h] [rbp-70h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]

  Myptr = this->_spGameConfigStore._Myptr;
  size = 40;
  GameProfileFromRawData = Myptr->GetGlobalProperty(
                             Myptr,
                             Win32_AutoGameModeDefaultProfile,
                             (unsigned __int8 *)&defaultProfile,
                             &size);
  if ( GameProfileFromRawData < 0 )
  {
    v11 = 516;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      GameProfileFromRawData);
    return (unsigned int)GameProfileFromRawData;
  }
  if ( size > 0x28 )
  {
    GameProfileFromRawData = -2147418113;
    v11 = 518;
    goto LABEL_7;
  }
  ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
  GameProfileFromRawData = AutoGameProfile::GetGameProfileFromRawData(
                             defaultProfile.Version,
                             size - 4,
                             (const unsigned __int8 *)defaultProfile.Entries,
                             ActiveProcessorCount,
                             gpuProfile,
                             cpuProfile,
                             desiredCpuCount,
                             shareWithSystem,
                             profileFound);
  if ( GameProfileFromRawData < 0 )
  {
    v11 = 528;
    goto LABEL_7;
  }
  return (unsigned int)GameProfileFromRawData;
}
