/*
 * XREFs of ?GetDisplayLanguageIndex@CLanguageLogicSingleton@@QEAAJPEBGPEAH@Z @ 0x18004ECD8
 * Callers:
 *     ?MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18004FC48 (-MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18005000C (-MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?GetDisplayResource@CDisplayLanguageLocalData@@QEAAJHPEAUDISPLAYRESOURCEDATATYPE@@@Z @ 0x180075150 (-GetDisplayResource@CDisplayLanguageLocalData@@QEAAJHPEAUDISPLAYRESOURCEDATATYPE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCDisplayLanguageLocalData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010ECCC (-Release@-$CTSmartObj@PEAVCDisplayLanguageLocalData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x180228EF4 (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageLogicSingleton::GetDisplayLanguageIndex(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2,
        int *a3)
{
  int LangDBStringProperty; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  CDisplayLanguageLocalData *v8; // rbx
  int v9; // esi
  int v10; // edi
  BOOL bIgnoreCase; // [rsp+20h] [rbp-508h]
  CDisplayLanguageLocalData *v13[2]; // [rsp+30h] [rbp-4F8h] BYREF
  _BYTE v14[512]; // [rsp+40h] [rbp-4E8h] BYREF
  WCHAR String2[96]; // [rsp+240h] [rbp-2E8h] BYREF
  WCHAR String1[256]; // [rsp+300h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+0h]

  v13[1] = (CDisplayLanguageLocalData *)-2LL;
  v13[0] = 0LL;
  memset_0(String1, 0, sizeof(String1));
  LangDBStringProperty = GetLangDBStringProperty(Bcp47GetMuiForm, a2, 256, (unsigned __int16 *)String1);
  v6 = LangDBStringProperty;
  if ( LangDBStringProperty < 0 )
  {
    v7 = 636LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
      (const char *)(unsigned int)LangDBStringProperty,
      bIgnoreCase);
    goto LABEL_11;
  }
  LangDBStringProperty = CDisplayLanguageLocalData::CreateInstance(v13);
  v6 = LangDBStringProperty;
  if ( LangDBStringProperty < 0 )
  {
    v7 = 638LL;
    goto LABEL_5;
  }
  v8 = v13[0];
  v9 = *((_DWORD *)v13[0] + 6);
  v10 = 0;
  if ( v9 <= 0 )
  {
LABEL_10:
    v6 = -2147024894;
  }
  else
  {
    while ( (int)CDisplayLanguageLocalData::GetDisplayResource(v8, v10, (struct DISPLAYRESOURCEDATATYPE *)v14) < 0
         || CompareStringOrdinal(String1, -1, String2, -1, 1) != 2 )
    {
      if ( ++v10 >= v9 )
        goto LABEL_10;
    }
    *a3 = v10;
    v6 = 0;
  }
LABEL_11:
  CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(v13);
  return v6;
}
