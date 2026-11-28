/*
 * XREFs of PathParseIconLocationW @ 0x180064370
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180039F70 (lstrlenW.c)
 *     PathRemoveBlanksW @ 0x180064420 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x180064490 (PathUnquoteSpacesW.c)
 *     StrToIntW @ 0x1800644F0 (StrToIntW.c)
 *     StrRChrW @ 0x18006ADC0 (StrRChrW.c)
 */

int __stdcall PathParseIconLocationW(LPWSTR pszIconFile)
{
  int v1; // ebx
  int v3; // eax
  PWSTR v4; // rax
  WCHAR v5; // cx
  _WORD *v6; // rdx

  v1 = 0;
  if ( pszIconFile )
  {
    v3 = lstrlenW(pszIconFile);
    v4 = StrRChrW(pszIconFile, &pszIconFile[v3], 0x2Cu);
    if ( v4 && *v4 )
    {
      v5 = v4[1];
      v6 = v4 + 1;
      while ( v5 )
      {
        if ( v5 != 32 && v5 != 45 )
        {
          if ( (unsigned __int16)(v5 - 48) <= 9u )
          {
            *v4 = 0;
            v1 = StrToIntW(v4 + 1);
          }
          break;
        }
        v5 = *++v6;
      }
    }
    PathUnquoteSpacesW(pszIconFile);
    PathRemoveBlanksW(pszIconFile);
  }
  return v1;
}
