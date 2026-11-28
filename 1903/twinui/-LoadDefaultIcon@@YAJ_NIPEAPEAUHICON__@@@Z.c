/*
 * XREFs of ?LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z @ 0x180386990
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180385D28 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x180111DD8 (LoadIconWithScaleDown.c)
 */

__int64 __fastcall LoadDefaultIcon(bool fGetLightIcon, unsigned int uIconSize, HICON__ **phIcon)
{
  const wchar_t *v5; // rdx

  if ( uIconSize == 56 )
  {
    v5 = (const wchar_t *)(fGetLightIcon ? 11414LL : 11411LL);
  }
  else if ( uIconSize == 72 )
  {
    v5 = (const wchar_t *)(fGetLightIcon ? 11415LL : 11412LL);
  }
  else
  {
    v5 = (const wchar_t *)(fGetLightIcon ? 11413LL : 11410LL);
  }
  return LoadIconWithScaleDown((HINSTANCE__ *)&CLSID_OpenControlPanel, v5, uIconSize, uIconSize, phIcon);
}
