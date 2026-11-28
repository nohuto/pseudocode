/*
 * XREFs of ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z @ 0x18018FAE0
 * Callers:
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801946F4 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x18009F3D4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetSelectedItemsArray(CDefView *this, int **a2, int *a3)
{
  unsigned int v3; // ebx
  int **v4; // r14
  int ItemCount; // eax
  __int64 v8; // rsi
  int v9; // r12d
  int *v10; // rdi
  __int64 v11; // rbp
  __int64 v12; // rdx
  unsigned int v16; // [rsp+40h] [rbp-48h] BYREF

  v3 = 0;
  *a3 = 0;
  v4 = a2;
  *a2 = 0LL;
  ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 152), 1LL);
  v8 = ItemCount;
  if ( ItemCount )
  {
    v9 = 0;
    v10 = (int *)LocalAlloc(0x40u, 4LL * ItemCount);
    if ( v10 )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 152)
                                                                                             + 256LL))(
              *((_QWORD *)this + 152),
              0xFFFFFFFFLL,
              1LL,
              0LL,
              &v16) )
      {
        v11 = 0LL;
        do
        {
          if ( v11 >= v8 )
            break;
          v12 = v16;
          v10[v11] = v16;
          ++v9;
          ++v11;
        }
        while ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 152) + 256LL))(
                   *((_QWORD *)this + 152),
                   v12,
                   1LL) );
        v4 = a2;
      }
      if ( v9 == (_DWORD)v8 )
      {
        *a3 = v8;
        *v4 = v10;
      }
      else
      {
        LocalFree(v10);
      }
    }
  }
  LOBYTE(v3) = *v4 != 0LL;
  return v3;
}
