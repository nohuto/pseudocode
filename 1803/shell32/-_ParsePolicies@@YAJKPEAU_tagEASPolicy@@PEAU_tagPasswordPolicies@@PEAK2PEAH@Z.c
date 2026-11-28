/*
 * XREFs of ?_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z @ 0x1804CA988
 * Callers:
 *     EasEngineIsEASInstalled @ 0x1804CA3A0 (EasEngineIsEASInstalled.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1804CA5E4 (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall _ParsePolicies(
        unsigned int a1,
        struct _tagEASPolicy *a2,
        struct _tagPasswordPolicies *a3,
        unsigned int *a4,
        unsigned int *a5,
        int *a6)
{
  unsigned int v6; // ebx
  unsigned int v9; // r9d
  __int16 *v10; // rdx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax

  v6 = 0;
  *a4 = 0;
  *(_QWORD *)((char *)a3 + 12) = 0LL;
  v9 = 0;
  *a5 = 0;
  *a6 = 0;
  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = 0;
  if ( a1 )
  {
    v10 = (__int16 *)((char *)a2 + 16);
    do
    {
      v11 = (unsigned __int16)*(v10 - 4);
      if ( v11 >= 2 )
      {
        if ( v11 == 19 )
        {
          v12 = *(_DWORD *)v10;
          v13 = *((_DWORD *)v10 - 4);
        }
        else
        {
          if ( v11 != 11 )
          {
            v6 = -1073741637;
            DbgPrintfW(
              1u,
              (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
              3221225659LL,
              L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
              728,
              L"Invalid Policy Type",
              &pszStart);
            return v6;
          }
          v13 = *((_DWORD *)v10 - 4);
          if ( v13 != 5 && v13 != 8 )
          {
            v6 = -1073741811;
            DbgPrintfW(
              1u,
              (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
              3221225485LL,
              L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
              720,
              L"Invalid policy value",
              &pszStart);
            return v6;
          }
          v12 = *v10;
        }
        if ( v13 >= 9 )
        {
          v6 = -1073741811;
          DbgPrintfW(
            1u,
            (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
            3221225485LL,
            L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
            734,
            L"Invalid policy value:For new policies update nALL_POLICIES",
            &pszStart);
          return v6;
        }
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( v17 )
              {
                v18 = v17 - 1;
                if ( v18 )
                {
                  v19 = v18 - 1;
                  if ( v19 )
                  {
                    v20 = v19 - 1;
                    if ( v20 )
                    {
                      if ( v20 == 1 )
                        *a6 = v12 != 0;
                    }
                    else
                    {
                      *a5 = v12;
                    }
                  }
                  else
                  {
                    *a4 = v12;
                  }
                }
                else
                {
                  *((_DWORD *)a3 + 4) = v12 != 0;
                }
              }
              else
              {
                *((_DWORD *)a3 + 3) = v12;
              }
            }
            else
            {
              *((_DWORD *)a3 + 2) = v12;
            }
          }
          else
          {
            *((_DWORD *)a3 + 1) = v12;
          }
        }
        else
        {
          *(_DWORD *)a3 = v12;
        }
      }
      ++v9;
      v10 += 16;
    }
    while ( v9 < a1 );
  }
  return v6;
}
