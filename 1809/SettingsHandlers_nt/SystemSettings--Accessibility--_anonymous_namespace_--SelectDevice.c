/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::SelectDevice @ 0x180026C70
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800274BC (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180097F1C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 */

char *__fastcall SystemSettings::Accessibility::_anonymous_namespace_::SelectDevice(char **a1)
{
  char *v1; // r14
  char *v2; // rbp
  char *i; // rbx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r10
  char *v9; // rdi
  unsigned __int64 v10; // rcx
  char *v11; // rax
  unsigned __int64 v12; // r8
  const wchar_t *v13; // rdx
  char *v14; // rcx
  __int64 v15; // rdx

  v1 = *a1;
  v2 = a1[1];
  for ( i = *a1; ; i += 64 )
  {
    if ( i == v2 )
      return v1 + 32;
    v4 = std::char_traits<unsigned short>::length(L"&MI_");
    v5 = v4;
    if ( v4 )
      break;
LABEL_23:
    ;
  }
  v6 = *((_QWORD *)i + 2);
  if ( v6 && v4 <= v6 )
  {
    v7 = *((_QWORD *)i + 3);
    v8 = 1 - v4 + v6;
    if ( v7 < 8 )
      v9 = i;
    else
      v9 = *(char **)i;
    while ( 1 )
    {
      if ( v8 )
      {
        v10 = v8;
        v11 = v9;
        while ( *(_WORD *)v11 != 38 )
        {
          v11 += 2;
          if ( !--v10 )
            goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
        v11 = 0LL;
      }
      if ( !v11 )
        break;
      v12 = v5;
      v13 = L"&MI_";
      if ( !v5 )
      {
LABEL_18:
        if ( v7 < 8 )
          v14 = i;
        else
          v14 = *(char **)i;
        if ( (v11 - v14) >> 1 == -1 )
          return i + 32;
        goto LABEL_23;
      }
      while ( *(const wchar_t *)((char *)v13 + v11 - (char *)L"&MI_") == *v13 )
      {
        ++v13;
        if ( !--v12 )
          goto LABEL_18;
      }
      v15 = v11 - v9;
      v9 = v11 + 2;
      v8 += -1 - (v15 >> 1);
    }
  }
  return i + 32;
}
