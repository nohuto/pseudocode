/*
 * XREFs of sub_1804E4838 @ 0x1804E4838
 * Callers:
 *     sub_1804E4250 @ 0x1804E4250 (sub_1804E4250.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E4838(__int64 a1, __int64 a2)
{
  HDC DC; // rbp
  signed int v5; // ebx
  unsigned int SystemMetrics; // r15d
  __int64 cy; // r12
  void *v8; // r14
  HDC hdcSrc; // rdi
  HGDIOBJ v10; // r14

  DC = GetDC(*(HWND *)(a1 + 8));
  if ( DC || (v5 = sub_180036360(), v5 >= 0) )
  {
    SystemMetrics = GetSystemMetrics(78);
    cy = (unsigned int)GetSystemMetrics(79);
    v8 = (void *)(*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a2 + 56LL))(a2, SystemMetrics, cy);
    if ( v8 )
    {
      hdcSrc = CreateCompatibleDC(DC);
      if ( !hdcSrc )
      {
        v5 = sub_180036360();
        if ( v5 < 0 )
          return (unsigned int)v5;
      }
      v10 = SelectObject(hdcSrc, v8);
      if ( v10 || (v5 = sub_180036360(), v5 >= 0) )
      {
        if ( BitBlt(DC, 0, 0, SystemMetrics, cy, hdcSrc, 0, 0, 0xCC0020u) )
          v5 = 0;
        else
          v5 = sub_180036360();
        SelectObject(hdcSrc, v10);
      }
      DeleteDC(hdcSrc);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, HDC))(**(_QWORD **)(a1 + 24) + 24LL))(
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 8),
        DC);
      v5 = 0;
    }
    if ( v5 >= 0 && !*(_DWORD *)(a1 + 48) )
      *(_DWORD *)(a1 + 48) = 2;
  }
  return (unsigned int)v5;
}
