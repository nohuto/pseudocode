/*
 * XREFs of sub_1803D2FD0 @ 0x1803D2FD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D2FD0(__int64 a1, int a2)
{
  unsigned int v3; // edi

  v3 = -2147418113;
  if ( *(_DWORD *)(a1 + 176) )
  {
    v3 = 0;
    if ( a2 != *(_DWORD *)(a1 + 172) )
    {
      if ( a2 )
      {
        *(_DWORD *)(a1 + 172) = a2;
        PostMessageW(*(HWND *)(a1 + 104), 0x8003u, 1uLL, 0LL);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 80LL))(*(_QWORD *)(a1 + 80));
        SendMessageW(*(HWND *)(a1 + 104), 0x800Bu, 0LL, 0LL);
      }
    }
  }
  return v3;
}
