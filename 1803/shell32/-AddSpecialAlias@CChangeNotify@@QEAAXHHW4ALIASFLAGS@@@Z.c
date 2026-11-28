/*
 * XREFs of ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1802082F4
 * Callers:
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x18020974C (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180209D60 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180032950 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ??0?$CLinkedNode@VCAnyAlias@@@@QEAA@XZ @ 0x18009BD40 (--0-$CLinkedNode@VCAnyAlias@@@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x18014F418 (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 *     ?InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x180208B54 (-InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z.c)
 */

LPVOID *__fastcall CChangeNotify::AddSpecialAlias(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  LPVOID *result; // rax
  LPVOID *v9; // rbx

  result = (LPVOID *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&std::nothrow);
  if ( result )
  {
    result = (LPVOID *)CLinkedNode<CAnyAlias>::CLinkedNode<CAnyAlias>((__int64)result);
    v9 = result;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    if ( (int)CAnyAlias::InitSpecial(v9 + 1, a1, a2, a3, a4) < 0 )
      return CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
    result = (LPVOID *)CChangeNotify::_InsertAlias(a1, (__int64)v9);
    if ( !(_DWORD)result )
      return CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
  }
  return result;
}
