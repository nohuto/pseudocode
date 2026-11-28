/*
 * XREFs of ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18000543C
 * Callers:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180057798 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800305A8 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180032FE0 (-IsDrive@@YAHPEBG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180033B24 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180034470 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     PathIsUNCW @ 0x180057EC0 (PathIsUNCW.c)
 */

__int64 __fastcall WininetCopyUrlForParse(struct ShStrW *this, LPCWSTR lpString)
{
  unsigned int v4; // r8d
  unsigned int v6; // r8d

  if ( (unsigned int)IsDrive(lpString) || PathIsUNCW(lpString) )
  {
    ShStrW::Reset(this);
    ShStrW::_SetStr(this, L"file://", v6);
    return ShStrW::Append(this, lpString, 0xFFFFFFFF);
  }
  else
  {
    ShStrW::Reset(this);
    return ShStrW::_SetStr(this, lpString, v4);
  }
}
