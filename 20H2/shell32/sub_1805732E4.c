/*
 * XREFs of sub_1805732E4 @ 0x1805732E4
 * Callers:
 *     sub_180572CA0 @ 0x180572CA0 (sub_180572CA0.c)
 * Callees:
 *     sub_180572EF0 @ 0x180572EF0 (sub_180572EF0.c)
 */

__int64 __fastcall sub_1805732E4(unsigned int a1, __int64 a2, __int64 a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  unsigned int v6; // ebx
  unsigned int v9; // r9d
  __int16 *v10; // rdx
  int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax

  v6 = 0;
  *a4 = 0;
  *(_QWORD *)(a3 + 12) = 0LL;
  v9 = 0;
  *a5 = 0;
  *a6 = 0;
  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a3 + 8) = 0;
  if ( a1 )
  {
    v10 = (__int16 *)(a2 + 16);
    do
    {
      if ( (unsigned __int16)*(v10 - 4) >= 2u )
      {
        if ( *(v10 - 4) == 19 )
        {
          v11 = *(_DWORD *)v10;
          v12 = *((_DWORD *)v10 - 4);
        }
        else
        {
          if ( *(v10 - 4) != 11 )
          {
            v6 = -1073741637;
            sub_180572EF0(
              1u,
              (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
              3221225659LL,
              L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
              728,
              L"Invalid Policy Type",
              &pszStart);
            return v6;
          }
          v12 = *((_DWORD *)v10 - 4);
          if ( v12 != 5 && v12 != 8 )
          {
            v6 = -1073741811;
            sub_180572EF0(
              1u,
              (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
              3221225485LL,
              L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
              720,
              L"Invalid policy value",
              &pszStart);
            return v6;
          }
          v11 = *v10;
        }
        if ( v12 >= 9 )
        {
          v6 = -1073741811;
          sub_180572EF0(
            1u,
            (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
            3221225485LL,
            L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
            734,
            L"Invalid policy value:For new policies update nALL_POLICIES",
            &pszStart);
          return v6;
        }
        v13 = v12 - 1;
        if ( v13 )
        {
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
                      if ( v19 == 1 )
                        *a6 = v11 != 0;
                    }
                    else
                    {
                      *a5 = v11;
                    }
                  }
                  else
                  {
                    *a4 = v11;
                  }
                }
                else
                {
                  *(_DWORD *)(a3 + 16) = v11 != 0;
                }
              }
              else
              {
                *(_DWORD *)(a3 + 12) = v11;
              }
            }
            else
            {
              *(_DWORD *)(a3 + 8) = v11;
            }
          }
          else
          {
            *(_DWORD *)(a3 + 4) = v11;
          }
        }
        else
        {
          *(_DWORD *)a3 = v11;
        }
      }
      ++v9;
      v10 += 16;
    }
    while ( v9 < a1 );
  }
  return v6;
}
