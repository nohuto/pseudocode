/*
 * XREFs of IsBadLocaleName @ 0x180072FD4
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180017B10 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     IsAppCompatBadLocaleName @ 0x18007311C (IsAppCompatBadLocaleName.c)
 */

__int64 __fastcall IsBadLocaleName(__int16 *a1)
{
  unsigned __int64 v1; // r14
  __int16 *v2; // r10
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // r11d
  int v7; // edi
  int v8; // esi
  int v9; // ebx
  __int16 v11; // cx
  int v12; // eax
  __int64 result; // rax

  v1 = (unsigned __int64)(a1 + 85);
  v2 = a1;
  LODWORD(v3) = 0;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  while ( 1 )
  {
    v11 = *v2++;
    if ( (unsigned __int64)v2 > v1 )
      return 1LL;
    if ( v11 == 95 || v11 == 45 || !v11 )
    {
      if ( !(_DWORD)v3 )
        return 1LL;
      if ( ((_DWORD)v3 != 1 || (_DWORD)v4 != 1 || !v11) && v9 != 1 )
      {
        if ( v6 == 1 )
          goto LABEL_25;
        if ( !v7 )
        {
          if ( (unsigned int)(v3 - 2) > 1 || (_DWORD)v5 == 1 || (_DWORD)v4 != 1 )
            return 1LL;
          v7 = 1;
          goto LABEL_25;
        }
        if ( (_DWORD)v3 == 2 && (_DWORD)v4 == 1 )
        {
LABEL_35:
          if ( (_DWORD)v5 != (_DWORD)v4 )
          {
            v9 = 1;
LABEL_25:
            if ( v11 == 95 && !v9 && !v6 )
              return 1LL;
            LODWORD(v3) = -1;
            v4 = 0LL;
            v5 = 0LL;
            goto LABEL_9;
          }
        }
        else if ( (_DWORD)v3 == 3 )
        {
          if ( (_DWORD)v5 != 1 )
            return 1LL;
          goto LABEL_35;
        }
        if ( (_DWORD)v3 != 4 || !(_DWORD)v4 || (_DWORD)v5 == 1 || v8 == 1 )
          return 1LL;
        v8 = 1;
        goto LABEL_25;
      }
      v6 = 1;
      goto LABEL_25;
    }
    if ( (unsigned __int16)(v11 - 97) > 0x19u && (unsigned __int16)(v11 - 65) > 0x19u )
    {
      if ( (unsigned __int16)(v11 - 48) > 9u )
        return 1LL;
      v5 = 1LL;
    }
    else
    {
      v4 = 1LL;
    }
LABEL_9:
    v12 = v3;
    v3 = (unsigned int)(v3 + 1);
    if ( v12 >= 8 )
      return 1LL;
    if ( !v11 )
    {
      result = IsAppCompatBadLocaleName(a1, v3, v4, v5);
      if ( !(_DWORD)result )
        return result;
      return 1LL;
    }
  }
}
