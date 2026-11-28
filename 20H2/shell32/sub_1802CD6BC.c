/*
 * XREFs of sub_1802CD6BC @ 0x1802CD6BC
 * Callers:
 *     sub_1802CCC78 @ 0x1802CCC78 (sub_1802CCC78.c)
 * Callees:
 *     sub_1802CD900 @ 0x1802CD900 (sub_1802CD900.c)
 *     sub_1802CDCFC @ 0x1802CDCFC (sub_1802CDCFC.c)
 *     sub_1802CDD1C @ 0x1802CDD1C (sub_1802CDD1C.c)
 */

__int64 __fastcall sub_1802CD6BC(__int64 a1, _WORD *a2, unsigned int a3, unsigned int *a4, _DWORD *a5, _DWORD *a6)
{
  _DWORD *v6; // rdi
  _DWORD *v7; // r12
  unsigned int v12; // esi
  char v13; // r15
  unsigned __int64 v14; // rcx
  _WORD *v15; // r14
  unsigned __int64 v16; // r9
  char v17; // al
  _WORD *v18; // rdx
  unsigned int v19; // r8d
  int *v20; // rdi
  unsigned int v21; // eax
  unsigned int v22; // ecx
  LANGID UserDefaultLangID; // ax
  unsigned int v24; // edx
  LANGID UserDefaultUILanguage; // ax
  LANGID SystemDefaultLangID; // ax
  unsigned int v28; // [rsp+70h] [rbp+18h] BYREF

  v6 = a5;
  v7 = a6;
  *a4 = a3;
  *v6 = 0;
  v12 = 0;
  *v7 = 0;
  v13 = 1;
  if ( a2 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a2[v14] );
  }
  else
  {
    v14 = 0LL;
  }
  v15 = a2;
  v16 = 0LL;
  do
  {
    if ( v16 >= v14 )
      break;
    v17 = 0;
    v18 = &unk_180632072;
    v19 = 0;
    do
    {
      if ( v19 >= 0xA )
        break;
      if ( *(v18 - 1) <= *v15 && *v15 <= *v18 )
        v17 = 1;
      ++v19;
      v18 += 2;
    }
    while ( !v17 );
    ++v16;
    ++v15;
    v13 &= -(v17 != 0);
  }
  while ( v13 );
  v20 = a5;
  if ( !v13 )
  {
    v28 = 0;
    LODWORD(a5) = 0;
    v12 = sub_1802CD900(a1, a2, &a6, &v28, &a5);
    if ( (v12 & 0x80000000) != 0 )
    {
      if ( v12 == -2147023611 )
        return 0;
    }
    else
    {
      v21 = v28;
      v22 = (unsigned int)a6;
      *v7 = (_DWORD)a6;
      if ( v21 )
        *a4 = v21;
      if ( (v22 & 1) != 0 )
      {
        *a4 = 1041;
LABEL_23:
        *v20 = (v22 >> 2) & 1;
        return v12;
      }
      if ( (v22 & 2) != 0 )
      {
        *a4 = 1042;
        goto LABEL_23;
      }
      if ( v21 || !(_DWORD)a5 )
      {
        if ( (v22 & 4) != 0 )
        {
          if ( (unsigned __int8)sub_1802CDD1C(a3) )
          {
            *a4 = a3;
          }
          else
          {
            UserDefaultLangID = GetUserDefaultLangID();
            if ( !(unsigned __int8)sub_1802CDCFC(UserDefaultLangID) )
            {
              UserDefaultUILanguage = GetUserDefaultUILanguage();
              if ( !(unsigned __int8)sub_1802CDCFC(UserDefaultUILanguage) )
              {
                SystemDefaultLangID = GetSystemDefaultLangID();
                if ( !(unsigned __int8)sub_1802CDCFC(SystemDefaultLangID) )
                {
                  *a4 = 1041;
                  *v20 = 3;
                  return v12;
                }
              }
            }
            *a4 = v24;
          }
          *v20 = 2;
        }
      }
      else
      {
        *a4 = (unsigned int)a5;
      }
    }
  }
  return v12;
}
