/*
 * XREFs of ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180027C84
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180025E5C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x180027BA4 (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 *     _lambda_77971a3d215c58cccf46ba4e718f95a1_::operator() @ 0x18008D770 (_lambda_77971a3d215c58cccf46ba4e718f95a1_--operator().c)
 *     _lambda_c8292840f99a104fdc9a675079ad7949_::operator() @ 0x18008DB24 (_lambda_c8292840f99a104fdc9a675079ad7949_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SettingsTypeSystem::ValidateType(int a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int a5)
{
  char v5; // r9
  unsigned int v7; // r8d
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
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
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = 0;
  if ( (unsigned int)(a1 - 1) > 0x25 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x80,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
      (const char *)0x8007065ELL);
    return 2147944030LL;
  }
  v7 = 1;
  if ( a1 <= 20 )
  {
    if ( a1 == 20 )
      goto LABEL_18;
    if ( a1 <= 10 )
    {
      if ( a1 == 10 )
      {
LABEL_23:
        v5 = 1;
LABEL_24:
        v7 = 2;
        goto LABEL_18;
      }
      v8 = a1 - 1;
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
              if ( v12 )
              {
                v13 = v12 - 1;
                if ( !v13 )
                  goto LABEL_16;
                v14 = v13 - 1;
                if ( !v14 )
                  goto LABEL_16;
                v15 = v14 - 1;
                if ( v15 )
                {
                  if ( v15 == 1 )
                  {
LABEL_16:
                    v5 = 1;
LABEL_17:
                    v7 = 8;
                    goto LABEL_18;
                  }
                  goto LABEL_59;
                }
              }
            }
            v5 = 1;
            goto LABEL_22;
          }
        }
        goto LABEL_23;
      }
      goto LABEL_25;
    }
    v17 = a1 - 11;
    if ( !v17 )
    {
LABEL_25:
      v5 = 1;
      goto LABEL_18;
    }
    v18 = v17 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( !v19 )
      {
        if ( a2 > 0x10000 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x108,
            (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
            (const char *)0x80073DC7LL);
          return 2147958215LL;
        }
        return 0LL;
      }
      v20 = v19 - 1;
      if ( !v20 )
        goto LABEL_16;
      v21 = v20 - 1;
      if ( !v21 )
        goto LABEL_16;
      v22 = v21 - 1;
      if ( !v22 )
        goto LABEL_35;
      v23 = v22 - 1;
      if ( !v23 )
        goto LABEL_16;
      v24 = v23 - 1;
      if ( !v24 )
        goto LABEL_16;
      if ( v24 == 1 )
      {
LABEL_35:
        v5 = 1;
LABEL_36:
        v7 = 16;
        goto LABEL_18;
      }
LABEL_59:
      v40 = 1359LL;
      v41 = 271LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v41,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
               (const char *)v40,
               a5);
    }
    goto LABEL_68;
  }
  if ( a1 > 30 )
  {
    v33 = a1 - 31;
    if ( v33 )
    {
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
        goto LABEL_17;
      v36 = v35 - 1;
      if ( !v36 )
        goto LABEL_17;
      v37 = v36 - 1;
      if ( !v37 )
        goto LABEL_36;
      v38 = v37 - 1;
      if ( !v38 )
        goto LABEL_17;
      v39 = v38 - 1;
      if ( !v39 )
        goto LABEL_17;
      if ( v39 == 1 )
        goto LABEL_36;
      goto LABEL_59;
    }
LABEL_68:
    if ( a2 && (a2 & 1) == 0 )
    {
      if ( a2 > 0x2000 )
      {
        v42 = 259LL;
        goto LABEL_72;
      }
      return 0LL;
    }
    v43 = 258LL;
    goto LABEL_75;
  }
  if ( a1 != 30 )
  {
    v25 = a1 - 21;
    if ( !v25 )
      goto LABEL_24;
    v26 = v25 - 1;
    if ( !v26 )
      goto LABEL_24;
    v27 = v26 - 1;
    if ( !v27 )
      goto LABEL_22;
    v28 = v27 - 1;
    if ( !v28 )
      goto LABEL_22;
    v29 = v28 - 1;
    if ( !v29 )
      goto LABEL_17;
    v30 = v29 - 1;
    if ( !v30 )
      goto LABEL_17;
    v31 = v30 - 1;
    if ( !v31 )
    {
LABEL_22:
      v7 = 4;
      goto LABEL_18;
    }
    v32 = v31 - 1;
    if ( !v32 )
      goto LABEL_17;
    if ( v32 == 1 )
      goto LABEL_24;
    goto LABEL_59;
  }
LABEL_18:
  if ( a2 )
  {
    if ( v5 ? a2 == v7 : a2 % v7 == 0 )
    {
      if ( !v5 && a2 > 0x2000 )
      {
        v42 = 282LL;
LABEL_72:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v42,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
          (const char *)0x80073DC8LL);
        return 2147958216LL;
      }
      return 0LL;
    }
  }
  v43 = 280LL;
LABEL_75:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v43,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
    (const char *)0x800705B6LL);
  return 2147943862LL;
}
