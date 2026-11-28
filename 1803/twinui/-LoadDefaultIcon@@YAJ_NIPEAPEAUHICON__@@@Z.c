/*
 * XREFs of ?LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z @ 0x180304A04
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180303E20 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x18009A7AC (LoadIconWithScaleDown.c)
 */

HRESULT __fastcall LoadDefaultIcon(char a1, int a2, HICON *phico)
{
  unsigned __int16 v3; // ax

  if ( a2 == 56 )
  {
    v3 = a1 != 0 ? 11414 : 11411;
  }
  else if ( a2 == 72 )
  {
    v3 = a1 != 0 ? 11415 : 11412;
  }
  else
  {
    v3 = a1 != 0 ? 11413 : 11410;
  }
  return LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)v3, a2, a2, phico);
}
