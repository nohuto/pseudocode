/*
 * XREFs of ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ @ 0x18003004C
 * Callers:
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x18002FF7C (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 *     ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x1803CECAC (-Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBrowserProgressAggregator::_EnsureInfoBarsPosted(CBrowserProgressAggregator *this)
{
  _DWORD *v1; // rax
  HWND v2; // rcx

  v1 = (_DWORD *)*((_QWORD *)this + 15);
  if ( v1 )
    LODWORD(v1) = *v1;
  if ( !(_DWORD)v1 )
  {
    v2 = (HWND)*((_QWORD *)this + 9);
    if ( v2 )
      PostMessageW(v2, 0x8001u, 0LL, 0LL);
  }
}
