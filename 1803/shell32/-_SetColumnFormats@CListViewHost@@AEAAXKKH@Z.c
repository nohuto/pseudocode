/*
 * XREFs of ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z @ 0x1803A5A4C
 * Callers:
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x1803A1CF4 (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1803A2128 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x1803A3748 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 */

void __fastcall CListViewHost::_SetColumnFormats(CListViewHost *this, __int64 a2, __int64 a3, int a4)
{
  int v6; // edi
  unsigned int v7; // ebx
  unsigned int ListViewColumnCount; // r14d
  unsigned int v9; // r12d
  __int64 v10; // rcx
  int v11; // [rsp+30h] [rbp-29h] BYREF
  int v12; // [rsp+38h] [rbp-21h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-1Dh]
  _BYTE v14[24]; // [rsp+70h] [rbp+17h] BYREF

  v6 = 0;
  v7 = 0;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  if ( ListViewColumnCount )
  {
    do
    {
      v9 = CListViewHost::_ColumnOrderToIndex((HWND *)this, v7);
      memset_0(&v12, 0, 0x38uLL);
      v10 = *((_QWORD *)this + 108);
      v12 = 1;
      if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v10 + 488LL))(v10, v9, &v12) >= 0 )
      {
        if ( a4
          && (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**((_QWORD **)this + 125) + 208LL))(
               *((_QWORD *)this + 125),
               1LL,
               v7,
               v14) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _BYTE *, int *))(**((_QWORD **)this + 125) + 144LL))(
            *((_QWORD *)this + 125),
            v14,
            &v11);
          v6 = v11 & 3;
        }
        if ( v6 != (v13 & 3) )
        {
          v13 = v6 | v13 & 0xFFFFFFFC;
          (*(void (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 108) + 496LL))(
            *((_QWORD *)this + 108),
            v9,
            &v12);
        }
      }
      ++v7;
    }
    while ( v7 < ListViewColumnCount );
  }
}
