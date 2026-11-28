/*
 * XREFs of ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x18000665C
 * Callers:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x1800064CC (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180016540 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x180018768 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     RegEnumValueW @ 0x180032800 (RegEnumValueW.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x180103D4C (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall RegValueItemFetcher::operator()(__int64 a1, WCHAR *a2, DWORD *a3, _DWORD *a4)
{
  unsigned int v4; // edi
  DWORD v8; // edx
  HKEY v10; // rcx
  LSTATUS v11; // eax
  signed int v12; // ebx
  int v13; // eax
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v19; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v8 = *(_DWORD *)(a1 + 8);
  v10 = *(HKEY *)a1;
  v19 = 0;
  v11 = RegEnumValueW(v10, v8, a2, a3, 0LL, &v19, 0LL, 0LL);
  v12 = v11;
  if ( v11 > 0 )
    v12 = (unsigned __int16)v11 | 0x80070000;
  if ( v12 >= 0 )
  {
    v13 = SettingsTypeSystem::StateRegTypeToStateType(v19);
    if ( v13 == 13 )
      *a4 = 3;
    else
      *a4 = v13 != 39 ? 2 : 0;
    ++*(_DWORD *)(a1 + 8);
    goto LABEL_7;
  }
  if ( v12 == -2147024637 || v12 == -2147024662 )
  {
LABEL_7:
    if ( v12 < 0 )
      return (unsigned int)v12;
    return v4;
  }
  Logging::LogReadSettingError((char *)(unsigned int)v12);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x71,
    (__int64)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
    (const char *)(unsigned int)v12);
  v15 = CommonHelper::ConvertToStateError(v12, -2147009082);
  v16 = v15;
  if ( v15 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71,
      (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
      (const char *)(unsigned int)v15,
      v17);
  return v16;
}
