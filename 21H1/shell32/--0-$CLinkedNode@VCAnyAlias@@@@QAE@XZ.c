/*
 * XREFs of ??0?$CLinkedNode@VCAnyAlias@@@@QAE@XZ @ 0x6994613C
 * Callers:
 *     ?AddAlias@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x6994543B (-AddAlias@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QAEXHHW4ALIASFLAGS@@@Z @ 0x69945FC4 (-AddSpecialAlias@CChangeNotify@@QAEXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ??0CCollapsingClient@@QAE@XZ @ 0x69946183 (--0CCollapsingClient@@QAE@XZ.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

_DWORD *__thiscall CLinkedNode<CAnyAlias>::CLinkedNode<CAnyAlias>(_DWORD *this)
{
  _DWORD *v2; // ecx
  _DWORD *result; // eax
  size_t v4; // [esp-4h] [ebp-Ch]

  LODWORD(v4) = 80;
  *this = 0;
  memset(this + 2, 0, v4);
  CCollapsingClient::CCollapsingClient((CCollapsingClient *)(this + 1));
  v2[12] = 0;
  result = this;
  v2[13] = 0;
  v2[14] = 0;
  v2[15] = 0;
  v2[16] = 0;
  v2[17] = 0;
  v2[18] = 0;
  v2[19] = 0;
  v2[20] = 0;
  *v2 = &CAnyAlias::`vftable';
  return result;
}
