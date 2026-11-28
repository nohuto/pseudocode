/*
 * XREFs of ?_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DISPLAY_LANGUAGE_STATE@@11PEBGPEAW43@@Z @ 0x180054860
 * Callers:
 *     ?_LanguageIsActive@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180054604 (-_LanguageIsActive@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171CD0 (-_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z @ 0x180229064 (-GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z.c)
 */

__int64 __fastcall CLanguageDescriptionLogic::_ProcessOverrideConditions(
        CDisplayLanguageLocalData *a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        const WCHAR *lpString2,
        _DWORD *a8)
{
  int v8; // ebp
  int DisplayLanguageOverride; // eax
  unsigned int v10; // esi
  bool v11; // cl
  unsigned int v12; // r12d
  int v13; // esi
  int v14; // ebx
  unsigned int v15; // r14d
  int v16; // eax
  bool v18; // [rsp+30h] [rbp-2F8h] BYREF
  int v19; // [rsp+34h] [rbp-2F4h]
  int v20; // [rsp+38h] [rbp-2F0h]
  _BYTE v21[512]; // [rsp+40h] [rbp-2E8h] BYREF
  WCHAR String1[96]; // [rsp+240h] [rbp-E8h] BYREF

  v8 = a2;
  v20 = a2;
  v19 = a4;
  *a8 = a6;
  DisplayLanguageOverride = CDisplayLanguageLocalData::GetDisplayLanguageOverride(
                              a1,
                              (struct DISPLAYRESOURCEDATATYPE *)v21,
                              &v18);
  v10 = DisplayLanguageOverride;
  if ( DisplayLanguageOverride >= 0 )
  {
    v11 = 0;
    v12 = DisplayLanguageOverride;
    v13 = v19;
    v14 = 0;
    while ( 1 )
    {
      if ( v11 )
        return v12;
      if ( v14 )
        v8 = 8;
      v15 = 1;
      while ( (v15 & v8) != 1 )
      {
        switch ( v15 & v8 )
        {
          case 2u:
            v11 = v18;
            goto LABEL_19;
          case 4u:
            if ( CompareStringOrdinal(String1, -1, lpString2, -1, 1) != 2 )
              goto LABEL_12;
            goto LABEL_13;
          case 8u:
            if ( CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2 )
            {
LABEL_12:
              if ( v18 )
                goto LABEL_22;
            }
LABEL_13:
            v11 = 0;
            break;
        }
LABEL_20:
        v15 *= 2;
        if ( v15 >= 9 )
          goto LABEL_26;
      }
      if ( v18 )
        break;
LABEL_22:
      v11 = 1;
LABEL_23:
      v16 = v13;
      if ( v14 )
        v16 = a5;
      *a8 = v16;
LABEL_26:
      v8 = v20;
      if ( (unsigned int)++v14 >= 2 )
        return v12;
    }
    v11 = 0;
LABEL_19:
    if ( v11 )
      goto LABEL_23;
    goto LABEL_20;
  }
  return v10;
}
