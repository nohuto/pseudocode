/*
 * XREFs of SHGetSettings @ 0x180285C90
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800B68E0 (SHGetSetSettings.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

void __stdcall SHGetSettings(SHELLFLAGSTATE *psfs, DWORD dwMask)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v4; // [rsp+20h] [rbp-28h] BYREF

  if ( psfs )
  {
    memset_0(&v4, 0, sizeof(v4));
    SHGetSetSettings(&v4, dwMask & 0xFFFFFFEB, 0);
    *(_WORD *)psfs = v4;
    *(_DWORD *)psfs &= 0xFFFF9FFF;
    *(_DWORD *)psfs |= (*((_BYTE *)&v4 + 28) & 0x18) << 10;
  }
}
