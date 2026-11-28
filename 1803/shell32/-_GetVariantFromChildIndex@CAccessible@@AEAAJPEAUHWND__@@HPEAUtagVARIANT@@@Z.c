/*
 * XREFs of ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x1804A069C
 * Callers:
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x18049FF30 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Next@CAccessible@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x1804A0320 (-Next@CAccessible@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?Skip@CAccessible@@UEAAJK@Z @ 0x1804A03F0 (-Skip@CAccessible@@UEAAJK@Z.c)
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x1804A07F8 (-_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z.c)
 *     ?accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z @ 0x1804A0EC0 (-accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z.c)
 *     ?accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z @ 0x1804A1350 (-accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z.c)
 *     ?get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x1804A1480 (-get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z.c)
 *     ?get_accFocus@CAccessible@@UEAAJPEAUtagVARIANT@@@Z @ 0x1804A18A0 (-get_accFocus@CAccessible@@UEAAJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessible::_GetVariantFromChildIndex(CAccessible *this, HWND a2, LONG a3, struct tagVARIANT *a4)
{
  __int64 v6; // rcx
  LONG v9; // ebp
  LONG v10; // edx
  LONG lVal; // eax
  LONG v12; // eax

  a4->vt = 3;
  a4->lVal = a3 + 1;
  v6 = *((_QWORD *)this + 10);
  if ( a2 )
  {
    if ( a2 == *(HWND *)(v6 + 16) )
      a4->lVal = (a3 + 1) | 0x80000000;
    return 0LL;
  }
  v9 = SendMessageW(*(HWND *)(v6 + 16), 0x418u, 0LL, 0LL);
  v10 = SendMessageW(*(HWND *)(*((_QWORD *)this + 9) + 16LL), 0x418u, 0LL, 0LL) + v9;
  lVal = a4->lVal;
  if ( *((_QWORD *)this + 10) == *((_QWORD *)this + 9) )
    v10 = v9;
  if ( a3 >= v9 )
    v12 = lVal - v9;
  else
    v12 = lVal | 0x80000000;
  if ( a3 == -1 )
    v12 = v10;
  a4->lVal = v12;
  if ( a3 < v10 )
    return 0LL;
  return 2147500037LL;
}
