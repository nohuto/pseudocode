/*
 * XREFs of ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PEA_N3@Z @ 0x1800099EC
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180012300 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 * Callees:
 *     ?GetGameProfileFromRawData@AutoGameProfile@@YAJKKPEBEKPEAKPEA_K1PEA_N3@Z @ 0x180009AEC (-GetGameProfileFromRawData@AutoGameProfile@@YAJKKPEBEKPEAKPEA_K1PEA_N3@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AutoGameProfile::GetGameProfileFromAttribute(
        AutoGameProfile *this,
        struct KnownGameList::AttributeValue *a2,
        _DWORD *a3,
        unsigned int *a4,
        unsigned __int64 *a5,
        unsigned int *a6,
        bool *a7)
{
  unsigned int v7; // r10d
  unsigned int v8; // esi
  __int64 v9; // rdx
  unsigned __int16 *v10; // r8
  unsigned int GameProfileFromRawData; // ebx
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-38h]
  bool *v15; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = (unsigned int)a3;
  v8 = (unsigned int)a2;
  if ( !this )
  {
    GameProfileFromRawData = -2147024809;
    v13 = 52LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      (const char *)GameProfileFromRawData,
      v14);
    return GameProfileFromRawData;
  }
  if ( !a3 )
  {
    GameProfileFromRawData = -2147024809;
    v13 = 53LL;
    goto LABEL_24;
  }
  if ( !a4 )
  {
    GameProfileFromRawData = -2147024809;
    v13 = 54LL;
    goto LABEL_24;
  }
  if ( !a5 )
  {
    GameProfileFromRawData = -2147024809;
    v13 = 55LL;
    goto LABEL_24;
  }
  if ( !a6 )
  {
    GameProfileFromRawData = -2147024809;
    v13 = 56LL;
    goto LABEL_24;
  }
  if ( !a7 )
  {
    GameProfileFromRawData = -2147024809;
    v13 = 57LL;
    goto LABEL_24;
  }
  if ( !(_DWORD)a2 )
  {
    GameProfileFromRawData = -2147024809;
    v13 = 58LL;
    goto LABEL_24;
  }
  *a3 = -1;
  *(_QWORD *)a4 = -1LL;
  v9 = *((unsigned int *)this + 4);
  if ( (v9 & 3) != 0 )
  {
    GameProfileFromRawData = -2147024809;
    v13 = 66LL;
    goto LABEL_24;
  }
  v10 = (unsigned __int16 *)*((_QWORD *)this + 1);
  if ( (unsigned __int16)(*v10 - 1) > 1u )
  {
    GameProfileFromRawData = -2147024809;
    v13 = 74LL;
    goto LABEL_24;
  }
  if ( 4LL * v10[1] != v9 - 4 )
  {
    GameProfileFromRawData = -2147024809;
    v13 = 76LL;
    goto LABEL_24;
  }
  GameProfileFromRawData = AutoGameProfile::GetGameProfileFromRawData(
                             (AutoGameProfile *)*v10,
                             (int)v9 - 4,
                             (int)v10 + 4,
                             (const unsigned __int8 *)v8,
                             v7,
                             a4,
                             a5,
                             a6,
                             a7,
                             v15);
  if ( (GameProfileFromRawData & 0x80000000) != 0 )
  {
    v13 = 78LL;
    goto LABEL_24;
  }
  return GameProfileFromRawData;
}
