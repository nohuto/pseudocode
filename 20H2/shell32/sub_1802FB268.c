/*
 * XREFs of sub_1802FB268 @ 0x1802FB268
 * Callers:
 *     sub_1802F9FBC @ 0x1802F9FBC (sub_1802F9FBC.c)
 *     sub_1802FAF38 @ 0x1802FAF38 (sub_1802FAF38.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_1802FB268(__int64 a1, __int64 a2, IUnknown *a3)
{
  const WCHAR *v6; // rcx
  const WCHAR *v7; // rcx
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rcx

  sub_180055790((_WORD *)(a1 + 112), 260LL, a2 + 112);
  *(_OWORD *)(a1 + 680) = *(_OWORD *)(a2 + 680);
  *(_OWORD *)(a1 + 696) = *(_OWORD *)(a2 + 696);
  v6 = *(const WCHAR **)(a2 + 648);
  if ( v6 )
    SHStrDupW(v6, (LPWSTR *)(a1 + 648));
  v7 = *(const WCHAR **)(a2 + 656);
  if ( v7 )
    SHStrDupW(v7, (LPWSTR *)(a1 + 656));
  v8 = *(const WCHAR **)(a2 + 664);
  if ( v8 )
    SHStrDupW(v8, (LPWSTR *)(a1 + 664));
  v9 = *(const WCHAR **)(a2 + 672);
  if ( v9 )
    SHStrDupW(v9, (LPWSTR *)(a1 + 672));
  if ( a3 )
    *(_BYTE *)(a1 + 2852) = 1;
  else
    a3 = *(IUnknown **)(a2 + 640);
  IUnknown_Set((IUnknown **)(a1 + 640), a3);
  return sub_1802F8BC0(a2 + 56, (_QWORD *)(a1 + 2856));
}
