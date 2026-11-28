/*
 * XREFs of PathParseIconLocationA @ 0x1800BF6C0
 * Callers:
 *     <none>
 * Callees:
 *     StrRChrA @ 0x180019010 (StrRChrA.c)
 *     lstrlenA @ 0x18001EE80 (lstrlenA.c)
 *     StrToIntA @ 0x1800A84C0 (StrToIntA.c)
 *     PathRemoveBlanksA @ 0x1800BF7E0 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800BF8F0 (PathUnquoteSpacesA.c)
 */

int __stdcall PathParseIconLocationA(LPSTR pszIconFile)
{
  int v1; // ebx
  int v3; // eax
  PSTR v4; // rax
  CHAR v5; // cl
  PSTR v6; // rdx

  v1 = 0;
  if ( pszIconFile )
  {
    v3 = lstrlenA(pszIconFile);
    v4 = StrRChrA(pszIconFile, &pszIconFile[v3], 0x2Cu);
    if ( v4 && *v4 )
    {
      v5 = v4[1];
      v6 = v4 + 1;
      while ( v5 )
      {
        if ( v5 != 32 && v5 != 45 )
        {
          if ( (unsigned __int8)(v5 - 48) <= 9u )
          {
            *v4 = 0;
            v1 = StrToIntA(v4 + 1);
          }
          break;
        }
        v5 = *++v6;
      }
    }
    PathUnquoteSpacesA(pszIconFile);
    PathRemoveBlanksA(pszIconFile);
  }
  return v1;
}
