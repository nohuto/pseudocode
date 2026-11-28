/*
 * XREFs of ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x180040AD0
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180027510 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?GetOuterWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z @ 0x180040BE0 (-GetOuterWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::GetOuterWorkAreaForBand(RTL_SRWLOCK *this, int a2, struct tagRECT *a3)
{
  CBandWorkArea *v6; // rbx
  char *v7; // rsi
  int v8; // edi
  _DWORD *v9; // rcx
  __int64 (*v10)(void); // rax
  int v11; // eax
  void (*v12)(CBandWorkArea *__hidden, struct tagRECT *); // rax

  SetRectEmpty(a3);
  v6 = 0LL;
  AcquireSRWLockShared(this + 5);
  v7 = 0LL;
  v8 = -2147024809;
  do
  {
    if ( v7 >= this[7].Ptr )
      break;
    v9 = (_DWORD *)*((_QWORD *)this[6].Ptr + (_QWORD)v7);
    v10 = *(__int64 (**)(void))(*(_QWORD *)v9 + 96LL);
    if ( (char *)v10 == (char *)&CBandWorkArea::GetBandID )
      v11 = v9[4];
    else
      v11 = v10();
    if ( v11 == a2 )
    {
      v6 = (CBandWorkArea *)*((_QWORD *)this[6].Ptr + (_QWORD)v7);
      if ( v6 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*((_QWORD *)this[6].Ptr + (_QWORD)v7));
      v8 = 0;
    }
    ++v7;
  }
  while ( v8 < 0 );
  ReleaseSRWLockShared(this + 5);
  if ( v8 >= 0 )
  {
    v12 = *(void (**)(CBandWorkArea *__hidden, struct tagRECT *))(*(_QWORD *)v6 + 48LL);
    if ( v12 == CBandWorkArea::GetOuterWorkArea )
      CBandWorkArea::GetOuterWorkArea(v6, a3);
    else
      ((void (__fastcall *)(CBandWorkArea *, struct tagRECT *))v12)(v6, a3);
  }
  if ( v6 )
    (*(void (__fastcall **)(CBandWorkArea *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v8;
}
