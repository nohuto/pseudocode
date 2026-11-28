/*
 * XREFs of ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z @ 0x18040B4A0
 * Callers:
 *     <none>
 * Callees:
 *     IListView_GetItemCount @ 0x180062F8C (IListView_GetItemCount.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x180066944 (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     IListView_GetItemState @ 0x1804F6018 (IListView_GetItemState.c)
 */

__int64 __fastcall CListViewHost::Select(__int64 a1, int a2)
{
  unsigned int v2; // edi
  unsigned int v4; // esi
  int v5; // edx
  int ItemCount; // ebp
  int ItemState; // eax
  unsigned int v8; // eax

  v2 = 0;
  v4 = -2147467259;
  if ( !a2 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 792) + 160LL))(
           *(_QWORD *)(a1 + 792),
           0xFFFFFFFFLL,
           0xFFFFFFFFLL,
           2LL,
           0);
    goto LABEL_9;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 792) + 160LL))(
           *(_QWORD *)(a1 + 792),
           0xFFFFFFFFLL,
           0xFFFFFFFFLL,
           2LL,
           2);
LABEL_9:
    v4 = v8;
    goto LABEL_10;
  }
  if ( v5 == 1 )
  {
    ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 792));
    if ( ItemCount > 0 )
    {
      do
      {
        ItemState = IListView_GetItemState(*(_QWORD *)(a1 + 792), v2);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**(_QWORD **)(a1 + 792) + 160LL))(
          *(_QWORD *)(a1 + 792),
          v2++,
          0xFFFFFFFFLL,
          2LL,
          ItemState ^ 2);
      }
      while ( (int)v2 < ItemCount );
    }
  }
LABEL_10:
  CListViewHost::_FocusOnSomething((CListViewHost *)(a1 - 72));
  return v4;
}
