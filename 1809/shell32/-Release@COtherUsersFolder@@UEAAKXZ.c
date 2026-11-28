/*
 * XREFs of ?Release@COtherUsersFolder@@UEAAKXZ @ 0x1800D0660
 * Callers:
 *     COtherUsersFolder_CreateInstance @ 0x1800D05D0 (COtherUsersFolder_CreateInstance.c)
 *     ?Release@COtherUsersFolder@@WBA@EAAKXZ @ 0x180128960 (-Release@COtherUsersFolder@@WBA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WBI@EAAKXZ @ 0x180128970 (-Release@COtherUsersFolder@@WBI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WCA@EAAKXZ @ 0x180128980 (-Release@COtherUsersFolder@@WCA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WCI@EAAKXZ @ 0x180128990 (-Release@COtherUsersFolder@@WCI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WDA@EAAKXZ @ 0x1801289A0 (-Release@COtherUsersFolder@@WDA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WDI@EAAKXZ @ 0x1801289B0 (-Release@COtherUsersFolder@@WDI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WEA@EAAKXZ @ 0x1801289C0 (-Release@COtherUsersFolder@@WEA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WEI@EAAKXZ @ 0x1801289D0 (-Release@COtherUsersFolder@@WEI@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WFA@EAAKXZ @ 0x1801289E0 (-Release@COtherUsersFolder@@WFA@EAAKXZ.c)
 *     ?Release@COtherUsersFolder@@WHA@EAAKXZ @ 0x1801289F0 (-Release@COtherUsersFolder@@WHA@EAAKXZ.c)
 *     ??1COtherUserEnumerator@@MEAA@XZ @ 0x18032D3E8 (--1COtherUserEnumerator@@MEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COtherUsersFolder@@EEAA@XZ @ 0x1800D06A4 (--1COtherUsersFolder@@EEAA@XZ.c)
 */

__int64 __fastcall COtherUsersFolder::Release(COtherUsersFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v2 && this )
  {
    COtherUsersFolder::~COtherUsersFolder(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
