/*
 * XREFs of ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PEA_N3@Z @ 0x18018B4E4
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180189C6C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGameProfileFromRawData@AutoGameProfile@@YAJKKPEBEKPEAKPEA_K1PEA_N3@Z @ 0x18018B658 (-GetGameProfileFromRawData@AutoGameProfile@@YAJKKPEBEKPEAKPEA_K1PEA_N3@Z.c)
 */

__int64 __fastcall AutoGameProfile::GetGameProfileFromAttribute(
        KnownGameList::AttributeValue *attribute,
        unsigned int countOfProcessors,
        unsigned int *gpuProfile,
        unsigned __int64 *cpuProfile,
        unsigned int *desiredCpuCount,
        bool *shareWithSystem,
        bool *profileFound)
{
  HRESULT GameProfileFromRawData; // ebx
  unsigned int v10; // edx
  __int64 rawDataLen; // rdx
  const unsigned __int8 *rawData; // r8
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( !attribute )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 52;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      GameProfileFromRawData);
    return (unsigned int)GameProfileFromRawData;
  }
  if ( !gpuProfile )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 53;
    goto LABEL_23;
  }
  if ( !cpuProfile )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 54;
    goto LABEL_23;
  }
  if ( !desiredCpuCount )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 55;
    goto LABEL_23;
  }
  if ( !shareWithSystem )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 56;
    goto LABEL_23;
  }
  if ( !profileFound )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 57;
    goto LABEL_23;
  }
  if ( !countOfProcessors )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 58;
    goto LABEL_23;
  }
  *gpuProfile = -1;
  *cpuProfile = -1LL;
  rawDataLen = attribute->raw.rawDataLen;
  if ( (rawDataLen & 3) != 0 )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 66;
    goto LABEL_23;
  }
  rawData = attribute->raw.rawData;
  if ( (unsigned __int16)(*(_WORD *)rawData - 1) > 1u )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 74;
    goto LABEL_23;
  }
  if ( 4LL * *((unsigned __int16 *)rawData + 1) != rawDataLen - 4 )
  {
    GameProfileFromRawData = -2147024809;
    v10 = 76;
    goto LABEL_23;
  }
  GameProfileFromRawData = AutoGameProfile::GetGameProfileFromRawData(
                             *(unsigned __int16 *)rawData,
                             rawDataLen - 4,
                             rawData + 4,
                             countOfProcessors,
                             gpuProfile,
                             cpuProfile,
                             desiredCpuCount,
                             shareWithSystem,
                             profileFound);
  if ( GameProfileFromRawData < 0 )
  {
    v10 = 78;
    goto LABEL_23;
  }
  return (unsigned int)GameProfileFromRawData;
}
