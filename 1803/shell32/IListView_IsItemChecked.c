/*
 * XREFs of IListView_IsItemChecked @ 0x180480340
 * Callers:
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1803A33A4 (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z @ 0x1803A3420 (-_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IListView_IsItemChecked(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  bool v3; // sf
  __int16 v4; // ax
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( !a1
    || (v3 = (*(int (__fastcall **)(__int64, __int64, __int64, __int64, int *))(*(_QWORD *)a1 + 152LL))(
               a1,
               a2,
               0xFFFFFFFFLL,
               61440LL,
               &v6) < 0,
        v4 = v6,
        v3) )
  {
    v4 = 0;
  }
  LOBYTE(v2) = (v4 & 0xF000) == 0x2000;
  return v2;
}
