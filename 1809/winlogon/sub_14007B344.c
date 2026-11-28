/*
 * XREFs of sub_14007B344 @ 0x14007B344
 * Callers:
 *     sub_14000DBD0 @ 0x14000DBD0 (sub_14000DBD0.c)
 * Callees:
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 *     sub_140033A3C @ 0x140033A3C (sub_140033A3C.c)
 *     sub_14007D694 @ 0x14007D694 (sub_14007D694.c)
 */

__int64 __fastcall sub_14007B344(int a1, unsigned int a2, int *a3, unsigned int *a4, char **a5)
{
  char *v5; // rsi
  unsigned int v6; // ebp
  int *v9; // rbx
  unsigned int v10; // ebx
  unsigned int v11; // r12d
  int *v12; // r14
  int v13; // eax
  BOOL v14; // ecx
  _DWORD *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rcx

  v5 = 0LL;
  *a4 = 0;
  v6 = 0;
  v9 = a3;
  *a5 = 0LL;
  if ( !a2 )
    goto LABEL_22;
  v5 = (char *)LocalAlloc(0x40u, 32LL * a2);
  if ( v5 )
  {
    v11 = 0;
    if ( a2 )
    {
      v12 = v9;
      do
      {
        switch ( a1 )
        {
          case 1:
            v13 = *v12;
            v15 = &unk_1400A9860;
            v16 = 0;
            while ( v13 != *v15 )
            {
              ++v16;
              ++v15;
              if ( v16 >= 5 )
                goto LABEL_20;
            }
            v14 = 1;
            break;
          case 3:
            v13 = *v12;
            v14 = *v12 == 7;
            break;
          case 4:
            v13 = *v12;
            if ( *v12 != 6 )
              goto LABEL_20;
            goto LABEL_18;
          default:
            v10 = -1073741811;
            sub_140033950(
              1u,
              (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
              3221225485LL,
              L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
              65,
              L"Invalid Provider",
              &pPassword);
            goto LABEL_23;
        }
        if ( !v14 )
          goto LABEL_20;
LABEL_18:
        v17 = 32LL * v6;
        *(_DWORD *)&v5[v17] = v13;
        v10 = sub_14007D694(&v5[v17 + 8], &v9[8 * v11 + 2]);
        if ( v10 )
        {
          sub_140033950(
            1u,
            (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
            v10,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            71,
            L"_myVariantCopy",
            &pPassword);
          goto LABEL_23;
        }
        v9 = a3;
        ++v6;
LABEL_20:
        ++v11;
        v12 += 8;
      }
      while ( v11 < a2 );
    }
    *a4 = v6;
    v6 = 0;
    *a5 = v5;
    v5 = 0LL;
LABEL_22:
    v10 = 0;
    goto LABEL_23;
  }
  v10 = -1073741801;
  sub_140033950(
    1u,
    (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
    3221225495LL,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
    31,
    L"LocalAlloc",
    &pPassword);
LABEL_23:
  sub_140033A3C(v6, v5);
  return v10;
}
