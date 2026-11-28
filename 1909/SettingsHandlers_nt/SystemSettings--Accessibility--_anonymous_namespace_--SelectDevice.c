/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::SelectDevice @ 0x180029040
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x180029970 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x1800B1FAC (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 */

char *__fastcall SystemSettings::Accessibility::_anonymous_namespace_::SelectDevice(char **a1)
{
  char *v1; // rbp
  char *v2; // r14
  char *i; // rbx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r8
  char *v8; // rsi
  unsigned __int64 v9; // rax
  char *v10; // rdx
  unsigned __int64 v11; // r10
  const wchar_t *v12; // rax
  wchar_t v13; // cx
  int v14; // eax
  __int64 v15; // rcx
  char *v16; // rax
  __int64 v17; // rdx

  v1 = *a1;
  v2 = a1[1];
  for ( i = *a1; i != v2; i += 64 )
  {
    v4 = std::char_traits<unsigned short>::length(L"&MI_");
    v5 = v4;
    if ( v4 )
    {
      v6 = *((_QWORD *)i + 2);
      if ( v6 && v4 <= v6 )
      {
        v7 = 1 - v4 + v6;
        if ( *((_QWORD *)i + 3) < 8uLL )
          v8 = i;
        else
          v8 = *(char **)i;
        while ( 1 )
        {
          if ( v7 )
          {
            v9 = v7;
            v10 = v8;
            while ( *(_WORD *)v10 != 38 )
            {
              v10 += 2;
              if ( !--v9 )
                goto LABEL_13;
            }
          }
          else
          {
LABEL_13:
            v10 = 0LL;
          }
          if ( !v10 )
            break;
          v11 = v5;
          v12 = L"&MI_";
          if ( v5 )
          {
            while ( 1 )
            {
              v13 = *(const wchar_t *)((char *)v12 + v10 - (char *)L"&MI_");
              if ( v13 != *v12 )
                break;
              ++v12;
              if ( !--v11 )
                goto LABEL_18;
            }
            v14 = v13 < *v12 ? -1 : 1;
          }
          else
          {
LABEL_18:
            v14 = 0;
          }
          if ( !v14 )
          {
            if ( *((_QWORD *)i + 3) < 8uLL )
              v16 = i;
            else
              v16 = *(char **)i;
            v17 = (v10 - v16) >> 1;
            goto LABEL_27;
          }
          v15 = v10 - v8;
          v8 = v10 + 2;
          v7 += -1 - (v15 >> 1);
        }
      }
      v17 = -1LL;
LABEL_27:
      if ( v17 == -1 )
        return i + 32;
    }
  }
  return v1 + 32;
}
