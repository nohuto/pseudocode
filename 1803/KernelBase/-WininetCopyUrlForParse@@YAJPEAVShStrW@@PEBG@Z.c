/*
 * XREFs of ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x1800AAC20
 * Callers:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800470D0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?IsDrive@@YAHPEBG@Z @ 0x18000E5D4 (-IsDrive@@YAHPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18000F6B4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000F790 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18000F960 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     PathIsUNCW @ 0x180047200 (PathIsUNCW.c)
 */

signed int __fastcall WininetCopyUrlForParse(struct ShStrW *this, LPCWSTR lpString)
{
  if ( (unsigned int)IsDrive(lpString) || PathIsUNCW(lpString) )
  {
    ShStrW::Reset(this);
    ShStrW::_SetStr((const unsigned __int16 **)this, L"file://");
    return ShStrW::Append(this, lpString, 0xFFFFFFFF);
  }
  else
  {
    ShStrW::Reset(this);
    return ShStrW::_SetStr((const unsigned __int16 **)this, lpString);
  }
}
