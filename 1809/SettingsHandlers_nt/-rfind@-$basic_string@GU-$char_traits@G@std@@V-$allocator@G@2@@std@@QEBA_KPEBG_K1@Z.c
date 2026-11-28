/*
 * XREFs of ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1801604E8
 * Callers:
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x18005383C (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18016A520 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::wstring::rfind(char *a1, char *a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 result; // rax
  unsigned __int64 v6; // rax
  char *v7; // rdx
  char *v8; // rax
  signed __int64 i; // r8
  unsigned __int64 v10; // r10
  unsigned __int16 *v11; // rdx
  unsigned __int16 v12; // r11
  int v13; // edx
  char *v14; // rdx

  result = *((_QWORD *)a1 + 2);
  if ( a4 )
  {
    if ( a4 > result )
    {
      return -1LL;
    }
    else
    {
      v6 = result - a4;
      if ( *((_QWORD *)a1 + 3) < 8uLL )
        v7 = a1;
      else
        v7 = *(char **)a1;
      v8 = &v7[2 * v6];
      for ( i = v8 - a2; ; i -= 2LL )
      {
        if ( *(_WORD *)v8 == *(_WORD *)a2 )
        {
          v10 = a4;
          v11 = (unsigned __int16 *)a2;
          while ( 1 )
          {
            v12 = *(unsigned __int16 *)((char *)v11 + i);
            if ( v12 != *v11 )
              break;
            ++v11;
            if ( !--v10 )
            {
              v13 = 0;
              goto LABEL_12;
            }
          }
          v13 = v12 < *v11 ? -1 : 1;
LABEL_12:
          if ( !v13 )
            break;
        }
        if ( *((_QWORD *)a1 + 3) < 8uLL )
          v14 = a1;
        else
          v14 = *(char **)a1;
        if ( v8 == v14 )
          return -1LL;
        v8 -= 2;
      }
      if ( *((_QWORD *)a1 + 3) >= 8uLL )
        a1 = *(char **)a1;
      return (v8 - a1) >> 1;
    }
  }
  return result;
}
