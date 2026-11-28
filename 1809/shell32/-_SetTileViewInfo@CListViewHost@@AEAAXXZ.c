/*
 * XREFs of ?_SetTileViewInfo@CListViewHost@@AEAAXXZ @ 0x18040FDA4
 * Callers:
 *     ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800BF7EC (-_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_SetTileViewInfo(CListViewHost *this)
{
  __m128i si128; // xmm6
  int v3; // edx
  int v4; // eax
  __int64 v5; // rcx
  int v6; // [rsp+20h] [rbp-50h] BYREF
  _DWORD v7[2]; // [rsp+28h] [rbp-48h] BYREF
  int v8; // [rsp+30h] [rbp-40h]
  int v9; // [rsp+34h] [rbp-3Ch]
  int v10; // [rsp+3Ch] [rbp-34h]
  __m128i v11; // [rsp+40h] [rbp-30h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  memset_0(v7, 0, 0x28uLL);
  v3 = *((_DWORD *)this + 246) & 0x2000000;
  v7[0] = 40;
  v7[1] = 7;
  v11 = si128;
  v10 = v3 != 0 ? 20 : 2;
  if ( v3 )
  {
    v8 = 4;
  }
  else
  {
    v4 = *((_DWORD *)this + 254);
    if ( v4 )
    {
      v8 = 17;
      v9 = v4;
    }
    else
    {
      v5 = *((_QWORD *)this + 125);
      v8 = 24;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 176LL))(v5, &v6);
      v9 = 20 * v6;
    }
  }
  (*(void (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 108) + 912LL))(*((_QWORD *)this + 108), v7);
}
