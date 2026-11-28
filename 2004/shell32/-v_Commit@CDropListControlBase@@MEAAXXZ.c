/*
 * XREFs of ?v_Commit@CDropListControlBase@@MEAAXXZ @ 0x1802F1690
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetIndex@CDropListControlBase@@IEAAJHI@Z @ 0x1802F08DC (-_SetIndex@CDropListControlBase@@IEAAJHI@Z.c)
 */

void __fastcall CDropListControlBase::v_Commit(CDropListControlBase *this)
{
  HWND v2; // rcx
  int v3; // eax

  v2 = (HWND)*((_QWORD *)this + 41);
  if ( v2 )
  {
    v3 = SendMessageW(v2, 0x147u, 0LL, 0LL);
    CDropListControlBase::_SetIndex(this, 1, v3);
  }
}
