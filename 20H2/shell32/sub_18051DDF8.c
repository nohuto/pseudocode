/*
 * XREFs of sub_18051DDF8 @ 0x18051DDF8
 * Callers:
 *     sub_1803D61D4 @ 0x1803D61D4 (sub_1803D61D4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051DDF8(HWND hWnd, __int64 a2, __int64 a3)
{
  int v6; // edi
  LPVOID v8; // [rsp+40h] [rbp-18h] BYREF
  int cy; // [rsp+74h] [rbp+1Ch]

  cy = HIDWORD(a3);
  if ( CoCreateInstance(&stru_18060AA88, 0LL, 3u, &stru_18060F7D8, &v8) < 0
    || (v6 = (*(__int64 (__fastcall **)(LPVOID, HWND, __int64, __int64, int, _DWORD, int))(*(_QWORD *)v8 + 24LL))(
               v8,
               hWnd,
               a2,
               a3,
               300,
               0,
               32778),
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8),
        v6 < 0) )
  {
    SetWindowPos(hWnd, 0LL, 0, 0, a3, cy, 0x16u);
    return 0;
  }
  return (unsigned int)v6;
}
