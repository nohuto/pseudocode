/*
 * XREFs of ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18002C4BC
 * Callers:
 *     ?ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z @ 0x18002BB9C (-ValidateSettingNode@StateAtom@@AEBAJPEAUStateAtomSetting@@@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18002BF2C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     _lambda_9c2a5282c82e315e9e0ce24f228e7699_::operator() @ 0x180064AC4 (_lambda_9c2a5282c82e315e9e0ce24f228e7699_--operator().c)
 *     _lambda_84dc96db39092c0b5ff14f0525a70434_::operator() @ 0x180065444 (_lambda_84dc96db39092c0b5ff14f0525a70434_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SettingsTypeSystem::ValidateType(int a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int a5)
{
  char v5; // r9
  unsigned int v6; // r8d
  int v7; // ecx
  int v8; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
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
  v6 = 1;
  if ( a1 > 20 )
  {
    if ( a1 > 30 )
    {
      v33 = a1 - 31;
      if ( !v33 )
      {
LABEL_7:
        if ( a2 && (a2 & 1) == 0 )
        {
          if ( a2 <= 0x2000 )
            return 0LL;
          v42 = 259LL;
          goto LABEL_75;
        }
        v43 = 258LL;
LABEL_77:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v43,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
          (const char *)0x800705B6LL);
        return 2147943862LL;
      }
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
        goto LABEL_22;
      v36 = v35 - 1;
      if ( !v36 )
        goto LABEL_22;
      v37 = v36 - 1;
      if ( !v37 )
        goto LABEL_57;
      v38 = v37 - 1;
      if ( !v38 || (v39 = v38 - 1) == 0 )
      {
LABEL_22:
        v6 = 8;
        goto LABEL_23;
      }
      if ( v39 == 1 )
        goto LABEL_57;
      goto LABEL_70;
    }
    if ( a1 == 30 )
      goto LABEL_23;
    v21 = a1 - 21;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( !v23 )
          goto LABEL_31;
        v24 = v23 - 1;
        if ( !v24 )
          goto LABEL_31;
        v25 = v24 - 1;
        if ( !v25 )
          goto LABEL_22;
        v26 = v25 - 1;
        if ( !v26 )
          goto LABEL_22;
        v31 = v26 - 1;
        if ( !v31 )
          goto LABEL_31;
        v32 = v31 - 1;
        if ( !v32 )
          goto LABEL_22;
        if ( v32 != 1 )
          goto LABEL_70;
      }
    }
LABEL_36:
    v6 = 2;
    goto LABEL_23;
  }
  if ( a1 == 20 )
    goto LABEL_23;
  if ( a1 <= 10 )
  {
    if ( a1 != 10 )
    {
      v10 = a1 - 1;
      if ( !v10 )
        goto LABEL_37;
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( !v15 )
                goto LABEL_21;
              v16 = v15 - 1;
              if ( !v16 )
                goto LABEL_21;
              v17 = v16 - 1;
              if ( v17 )
              {
                if ( v17 == 1 )
                {
LABEL_21:
                  v5 = 1;
                  goto LABEL_22;
                }
LABEL_70:
                v40 = 1359LL;
                v41 = 271LL;
                return wil::details::in1diag3::Return_Win32(
                         retaddr,
                         (void *)v41,
                         (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
                         (const char *)v40,
                         a5);
              }
            }
          }
          v5 = 1;
LABEL_31:
          v6 = 4;
          goto LABEL_23;
        }
      }
    }
    v5 = 1;
    goto LABEL_36;
  }
  v7 = a1 - 11;
  if ( !v7 )
  {
LABEL_37:
    v5 = 1;
    goto LABEL_23;
  }
  v8 = v7 - 1;
  if ( !v8 )
    goto LABEL_7;
  v19 = v8 - 1;
  if ( v19 )
  {
    v20 = v19 - 1;
    if ( v20 )
    {
      v27 = v20 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( !v28 )
        {
LABEL_56:
          v5 = 1;
LABEL_57:
          v6 = 16;
LABEL_23:
          if ( a2 )
          {
            if ( v5 ? a2 == v6 : a2 % v6 == 0 )
            {
              if ( v5 || a2 <= 0x2000 )
                return 0LL;
              v42 = 282LL;
LABEL_75:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v42,
                (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
                (const char *)0x80073DC8LL);
              return 2147958216LL;
            }
          }
          v43 = 280LL;
          goto LABEL_77;
        }
        v29 = v28 - 1;
        if ( v29 )
        {
          v30 = v29 - 1;
          if ( v30 )
          {
            if ( v30 == 1 )
              goto LABEL_56;
            goto LABEL_70;
          }
        }
      }
    }
    goto LABEL_21;
  }
  if ( a2 <= 0x10000 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x108,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
    (const char *)0x80073DC7LL);
  return 2147958215LL;
}
