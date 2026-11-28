/*
 * XREFs of sub_1800C6280 @ 0x1800C6280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C6280(__int64 a1, HWND a2)
{
  HWND Parent; // rax
  __int64 v5; // rcx
  LONG WindowLongW; // eax
  LONG v7; // eax

  *(_QWORD *)(a1 + 320) = a2;
  Parent = GetParent(*(HWND *)(a1 + 336));
  v5 = *(_QWORD *)(a1 + 336);
  *(_QWORD *)(a1 + 328) = Parent;
  api_ms_win_shlwapi_ie_l1_1_0_167(v5, a2);
  WindowLongW = GetWindowLongW(*(HWND *)(a1 + 336), -20);
  *(_DWORD *)(a1 + 344) = (WindowLongW & 0x200) != 0;
  if ( (WindowLongW & 0x200) != 0 )
    SetWindowLongW(*(HWND *)(a1 + 336), -20, WindowLongW & 0xFFFFFDFF);
  ShowWindow(*(HWND *)(a1 + 336), 5);
  v7 = GetWindowLongW(a2, -20);
  SetWindowLongW(a2, -20, v7 | 0x10000);
  return *(_QWORD *)(a1 + 336);
}
