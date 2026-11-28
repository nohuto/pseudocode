/*
 * XREFs of ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180030E20
 * Callers:
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x180030D7C (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 *     _lambda_b016f156097499cf06449bf0fa5513f3_::operator() @ 0x18006A9EC (_lambda_b016f156097499cf06449bf0fa5513f3_--operator().c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18006AA90 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     _lambda_be20ccb14bbec42b2c808302b88d28cc_::operator() @ 0x18006E998 (_lambda_be20ccb14bbec42b2c808302b88d28cc_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SettingsTypeSystem::ValidateType(int a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int a5)
{
  char v5; // r9
  unsigned int v6; // r8d
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdx
  int v44; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = 0;
  if ( (unsigned int)(a1 - 1) > 0x25 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x80,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
      (const char *)0x8007065ELL,
      v44);
    return 2147944030LL;
  }
  v6 = 1;
  if ( a1 > 20 )
  {
    if ( a1 > 30 )
    {
      v33 = a1 - 31;
      if ( !v33 )
        goto LABEL_22;
      v34 = v33 - 1;
      if ( !v34 )
      {
        v40 = 1630LL;
        v41 = 267LL;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)v41,
                 (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
                 (const char *)v40,
                 a5);
      }
      v35 = v34 - 1;
      if ( !v35 )
        goto LABEL_13;
      v36 = v35 - 1;
      if ( !v36 )
        goto LABEL_13;
      v37 = v36 - 1;
      if ( !v37 )
        goto LABEL_60;
      v38 = v37 - 1;
      if ( !v38 )
        goto LABEL_13;
      v39 = v38 - 1;
      if ( !v39 )
        goto LABEL_13;
      if ( v39 == 1 )
      {
LABEL_60:
        v6 = 16;
LABEL_14:
        if ( a2 )
        {
          if ( v5 ? a2 == v6 : a2 % v6 == 0 )
          {
            if ( !v5 && a2 > 0x2000 )
            {
              v43 = 282LL;
              goto LABEL_77;
            }
            return 0LL;
          }
        }
        v42 = 280LL;
        goto LABEL_79;
      }
    }
    else
    {
      if ( a1 == 30 )
        goto LABEL_14;
      v20 = a1 - 21;
      if ( !v20 )
        goto LABEL_48;
      v21 = v20 - 1;
      if ( !v21 )
        goto LABEL_48;
      v22 = v21 - 1;
      if ( !v22 )
        goto LABEL_27;
      v23 = v22 - 1;
      if ( !v23 )
        goto LABEL_27;
      v24 = v23 - 1;
      if ( !v24 )
        goto LABEL_13;
      v25 = v24 - 1;
      if ( !v25 )
        goto LABEL_13;
      v31 = v25 - 1;
      if ( !v31 )
      {
LABEL_27:
        v6 = 4;
        goto LABEL_14;
      }
      v32 = v31 - 1;
      if ( !v32 )
        goto LABEL_13;
      if ( v32 == 1 )
        goto LABEL_48;
    }
LABEL_73:
    v40 = 1359LL;
    v41 = 271LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v41,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
             (const char *)v40,
             a5);
  }
  if ( a1 == 20 )
    goto LABEL_14;
  if ( a1 <= 10 )
  {
    if ( a1 == 10 )
    {
LABEL_53:
      v5 = 1;
LABEL_48:
      v6 = 2;
      goto LABEL_14;
    }
    v7 = a1 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              v12 = v11 - 1;
              if ( !v12 )
                goto LABEL_12;
              v17 = v12 - 1;
              if ( !v17 )
                goto LABEL_12;
              v26 = v17 - 1;
              if ( v26 )
              {
                if ( v26 == 1 )
                {
LABEL_12:
                  v5 = 1;
LABEL_13:
                  v6 = 8;
                  goto LABEL_14;
                }
                goto LABEL_73;
              }
            }
          }
          v5 = 1;
          goto LABEL_27;
        }
      }
      goto LABEL_53;
    }
LABEL_30:
    v5 = 1;
    goto LABEL_14;
  }
  v15 = a1 - 11;
  if ( !v15 )
    goto LABEL_30;
  v16 = v15 - 1;
  if ( v16 )
  {
    v18 = v16 - 1;
    if ( !v18 )
    {
      if ( a2 > 0x10000 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x108,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
          (const char *)0x80073DC7LL,
          v44);
        return 2147958215LL;
      }
      return 0LL;
    }
    v19 = v18 - 1;
    if ( !v19 )
      goto LABEL_12;
    v27 = v19 - 1;
    if ( !v27 )
      goto LABEL_12;
    v28 = v27 - 1;
    if ( !v28 )
      goto LABEL_59;
    v29 = v28 - 1;
    if ( !v29 )
      goto LABEL_12;
    v30 = v29 - 1;
    if ( !v30 )
      goto LABEL_12;
    if ( v30 == 1 )
    {
LABEL_59:
      v5 = 1;
      goto LABEL_60;
    }
    goto LABEL_73;
  }
LABEL_22:
  if ( a2 && (a2 & 1) == 0 )
  {
    if ( a2 > 0x2000 )
    {
      v43 = 259LL;
LABEL_77:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v43,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
        (const char *)0x80073DC8LL,
        v44);
      return 2147958216LL;
    }
    return 0LL;
  }
  v42 = 258LL;
LABEL_79:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v42,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
    (const char *)0x800705B6LL,
    v44);
  return 2147943862LL;
}
