/*
 * XREFs of ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x180416BC4
 * Callers:
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1801CE4F0 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x18028AD5C (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x180487AFC (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C2A00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall GetSQMIDForPKEY(const struct _tagpropertykey *a1)
{
  unsigned int v1; // r10d
  const struct _tagpropertykey *v2; // r11
  __int64 v3; // r9
  int v4; // eax
  unsigned int v5; // r9d
  unsigned int v6; // r10d
  unsigned int v7; // ecx

  v1 = -1;
  v2 = a1;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= 0x2C )
      break;
    v4 = operator==((__int64)v2, (__int64)off_1805AF660[v3]);
    v7 = v5;
    if ( !v4 )
      v7 = v6;
    v3 = v5 + 1;
    v1 = v7;
  }
  while ( v7 == -1 );
  return v1;
}
