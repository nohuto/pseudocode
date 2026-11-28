/*
 * XREFs of IsBadLocaleName @ 0x180065588
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     IsAppCompatBadLocaleName @ 0x1800656A0 (IsAppCompatBadLocaleName.c)
 */

__int64 __fastcall IsBadLocaleName(__int16 *a1)
{
  unsigned int v1; // ebx
  unsigned __int64 v2; // r15
  __int16 *v3; // r10
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // r11d
  int v8; // esi
  int v9; // ebp
  int v10; // edi
  __int16 v12; // cx

  v1 = 0;
  v2 = (unsigned __int64)(a1 + 85);
  v3 = a1;
  LODWORD(v4) = 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  while ( 1 )
  {
    v12 = *v3++;
    if ( (unsigned __int64)v3 > v2 )
      return 1LL;
    if ( v12 != 45 && v12 != 95 && v12 )
    {
      if ( (unsigned __int16)(v12 - 97) > 0x19u && (unsigned __int16)(v12 - 65) > 0x19u )
      {
        if ( (unsigned __int16)(v12 - 48) > 9u )
          return 1LL;
        v6 = 1LL;
      }
      else
      {
        v5 = 1LL;
      }
      goto LABEL_9;
    }
    if ( !(_DWORD)v4 )
      return 1LL;
    if ( (_DWORD)v4 == 1 && (_DWORD)v5 == 1 && v12 || v10 == 1 )
    {
      v7 = 1;
    }
    else if ( v7 != 1 )
    {
      if ( v8 )
      {
        if ( (_DWORD)v4 != 2 || (_DWORD)v5 != 1 )
        {
          if ( (_DWORD)v4 != 3 )
            goto LABEL_36;
          if ( (_DWORD)v6 != 1 )
            return 1LL;
        }
        if ( (_DWORD)v6 == (_DWORD)v5 )
        {
LABEL_36:
          if ( (_DWORD)v4 != 4 || !(_DWORD)v5 || (_DWORD)v6 == 1 || v9 == 1 )
            return 1LL;
          v9 = 1;
          goto LABEL_24;
        }
        v10 = 1;
      }
      else
      {
        if ( (unsigned int)(v4 - 2) > 1 || (_DWORD)v6 == 1 || (_DWORD)v5 != 1 )
          return 1LL;
        v8 = 1;
      }
    }
LABEL_24:
    if ( v12 == 95 && !v10 && !v7 )
      return 1LL;
    LODWORD(v4) = -1;
    v5 = 0LL;
    v6 = 0LL;
LABEL_9:
    v4 = (unsigned int)(v4 + 1);
    if ( (int)v4 > 8 )
      return 1LL;
    if ( !v12 )
    {
      LOBYTE(v1) = (unsigned int)IsAppCompatBadLocaleName(a1, v4, v5, v6) != 0;
      return v1;
    }
  }
}
