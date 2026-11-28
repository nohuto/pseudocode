/*
 * XREFs of ?_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171CD0
 * Callers:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171BA0 (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DISPLAY_LANGUAGE_STATE@@11PEBGPEAW43@@Z @ 0x180054860 (-_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DIS.c)
 *     ?GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z @ 0x180229070 (-GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z.c)
 */

__int64 __fastcall CLanguageDescriptionLogic::_LanguageIsInstalled(
        CDisplayLanguageLocalData **this,
        const WCHAR *a2,
        enum DISPLAY_LANGUAGE_STATE *a3)
{
  int PendingKey; // ebx
  CDisplayLanguageLocalData *v6; // rcx
  __int64 v7; // r8
  bool v9; // [rsp+40h] [rbp-2F8h] BYREF
  _BYTE v10[512]; // [rsp+50h] [rbp-2E8h] BYREF
  WCHAR String1[96]; // [rsp+250h] [rbp-E8h] BYREF

  PendingKey = CDisplayLanguageLocalData::GetPendingKey(this[3], (struct DISPLAYRESOURCEDATATYPE *)v10, &v9);
  if ( PendingKey >= 0 )
  {
    if ( v9 && CompareStringOrdinal(String1, -1, a2, -1, 1) == 2 )
      return (unsigned int)CLanguageDescriptionLogic::_ProcessOverrideConditions(v6, 1, v7, 4, 5, 2, a2, a3);
    else
      *(_DWORD *)a3 = CLanguageSettings::s_fIsLanguageGroupPolicyEnabled != 0 ? 14 : 2;
  }
  return (unsigned int)PendingKey;
}
