/*
 * XREFs of ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x1800039BC
 * Callers:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180025648 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     PathIsUNCW @ 0x180025350 (PathIsUNCW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180029A08 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180037978 (-IsDrive@@YAHPEBG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180038E64 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x1800394C0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 */

__int64 __fastcall WininetCopyUrlForParse(struct ShStrW *this, const unsigned __int16 *a2)
{
  unsigned int v4; // r8d
  unsigned int v6; // r8d

  if ( (unsigned int)IsDrive(a2) || PathIsUNCW(a2) )
  {
    ShStrW::Reset(this);
    ShStrW::_SetStr(this, L"file://", v6);
    return ShStrW::Append(this, a2, 0xFFFFFFFF);
  }
  else
  {
    ShStrW::Reset(this);
    return ShStrW::_SetStr(this, a2, v4);
  }
}
