/*
 * XREFs of ?Release@COtherUsersFolder@@UEAAKXZ @ 0x1800CB4A0
 * Callers:
 *     COtherUsersFolder_CreateInstance @ 0x1800CB410 (COtherUsersFolder_CreateInstance.c)
 *     ?Release@COtherUsersFolder@@WBA@EAAKXZ @ 0x18011F230 (-Release@COtherUsersFolder@@WBA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WBI@EAAKXZ @ 0x18011F240 (-Release@COtherUsersFolder@@WBI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WCA@EAAKXZ @ 0x18011F250 (-Release@COtherUsersFolder@@WCA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WCI@EAAKXZ @ 0x18011F260 (-Release@COtherUsersFolder@@WCI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WDA@EAAKXZ @ 0x18011F270 (-Release@COtherUsersFolder@@WDA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WDI@EAAKXZ @ 0x18011F280 (-Release@COtherUsersFolder@@WDI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WEA@EAAKXZ @ 0x18011F290 (-Release@COtherUsersFolder@@WEA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WEI@EAAKXZ @ 0x18011F2A0 (-Release@COtherUsersFolder@@WEI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WFA@EAAKXZ @ 0x18011F2B0 (-Release@COtherUsersFolder@@WFA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WHA@EAAKXZ @ 0x18011F2C0 (-Release@COtherUsersFolder@@WHA@EAAKXZ.c)
 *     ??1COtherUserEnumerator@@MEAA@XZ @ 0x180333258 (--1COtherUserEnumerator@@MEAA@XZ.c)
 * Callees:
 *     ??1COtherUsersFolder@@EEAA@XZ @ 0x1800CB4EC (--1COtherUsersFolder@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall COtherUsersFolder::Release(COtherUsersFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v2 && this )
  {
    COtherUsersFolder::~COtherUsersFolder(this);
    operator delete(this, 0x90uLL);
  }
  return v2;
}
