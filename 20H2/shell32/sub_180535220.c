/*
 * XREFs of sub_180535220 @ 0x180535220
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180534E60 @ 0x180534E60 (sub_180534E60.c)
 *     sub_180542AD8 @ 0x180542AD8 (sub_180542AD8.c)
 */

LRESULT __fastcall sub_180535220(__int64 a1, HWND a2, UINT a3, HDC a4, HWND *lParam)
{
  int (__fastcall ***v10)(_QWORD, const IID *, __int64 *); // rcx
  HWND v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-20h] BYREF

  v14 = 0LL;
  ++*(_DWORD *)(a1 + 56);
  switch ( a3 )
  {
    case 5u:
      v10 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 24);
      if ( v10 && (**v10)(v10, &stru_18060C210, &v13) >= 0 )
      {
        v11 = *(HWND *)(a1 + 8);
        Rect = 0LL;
        GetClientRect(v11, &Rect);
        (*(void (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v13 + 56LL))(v13, &Rect);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v14 = 1LL;
      break;
    case 0x14u:
      v14 = (int)sub_180542AD8(*(HWND *)(a1 + 8), a4);
      break;
    case 0x4Eu:
      a2 = *lParam;
      break;
    case 0x111u:
      a2 = (HWND)lParam;
      break;
    default:
      sub_180534E60(a1 - 56);
      return DefWindowProcW(a2, a3, (WPARAM)a4, (LPARAM)lParam);
  }
  if ( a2 )
  {
    v12 = *(_QWORD *)(a1 + 40);
    if ( v12 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64, HWND))(*(_QWORD *)v12 + 32LL))(v12, a2) )
        (*(void (__fastcall **)(_QWORD, HWND, _QWORD, HDC, HWND *, __int64 *))(**(_QWORD **)(a1 + 40) + 24LL))(
          *(_QWORD *)(a1 + 40),
          a2,
          a3,
          a4,
          lParam,
          &v14);
    }
  }
  sub_180534E60(a1 - 56);
  return v14;
}
