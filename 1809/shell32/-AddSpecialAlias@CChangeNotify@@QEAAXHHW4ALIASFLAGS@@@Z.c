/*
 * XREFs of ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1800253A8
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180025BD0 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x180251040 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 * Callees:
 *     ?InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x18002544C (-InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z.c)
 *     ??0?$CLinkedNode@VCAnyAlias@@@@QEAA@XZ @ 0x180025908 (--0-$CLinkedNode@VCAnyAlias@@@@QEAA@XZ.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18003A8D0 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x18024FB88 (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 */

char *__fastcall CChangeNotify::AddSpecialAlias(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  char *result; // rax
  char *v9; // rbx

  result = (char *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( result )
  {
    result = (char *)CLinkedNode<CAnyAlias>::CLinkedNode<CAnyAlias>(result);
    v9 = result;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    if ( (int)CAnyAlias::InitSpecial(v9 + 8, a1, a2, a3, a4) < 0 )
      return (char *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
    result = (char *)CChangeNotify::_InsertAlias(a1, v9);
    if ( !(_DWORD)result )
      return (char *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
  }
  return result;
}
