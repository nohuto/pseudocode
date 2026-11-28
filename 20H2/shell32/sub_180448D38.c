/*
 * XREFs of sub_180448D38 @ 0x180448D38
 * Callers:
 *     sub_1804413D0 @ 0x1804413D0 (sub_1804413D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 */

char __fastcall sub_180448D38(__int64 a1, ACL *a2, ACL *a3)
{
  char v3; // di
  DWORD v6; // ebp
  DWORD v7; // ebx
  __int64 v8; // rax
  LPVOID v10; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pAce; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  if ( a2 && a3 )
  {
    v6 = 0;
    v3 = 1;
    v7 = 0;
    while ( v6 < a2->AceCount )
    {
      if ( !GetAce(a2, v6, &pAce) )
      {
        v3 = 0;
        break;
      }
      if ( (*((_BYTE *)pAce + 1) & 3) != 0 )
      {
        v3 = 0;
        while ( v7 < a3->AceCount && GetAce(a3, v7, &v10) )
        {
          if ( (*((_BYTE *)v10 + 1) & 3) != 0 )
          {
            if ( ((*((unsigned __int8 *)pAce + 1) ^ *((unsigned __int8 *)v10 + 1)) & 0xFFFFFFE7) == 0
              && *(_BYTE *)pAce == *(_BYTE *)v10 )
            {
              v8 = *((unsigned __int16 *)pAce + 1);
              if ( (_WORD)v8 == *((_WORD *)v10 + 1) && !memcmp((char *)pAce + 4, (char *)v10 + 4, v8 - 4) )
              {
                v3 = 1;
                ++v7;
              }
            }
            break;
          }
          ++v7;
        }
      }
      ++v6;
      if ( !v3 )
        return v3;
    }
    if ( v3 )
    {
      while ( v7 < a3->AceCount )
      {
        if ( !GetAce(a3, v7, &v10) || (*((_BYTE *)v10 + 1) & 3) != 0 )
          return 0;
        ++v7;
      }
    }
  }
  return v3;
}
