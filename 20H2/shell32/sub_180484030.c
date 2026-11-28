/*
 * XREFs of sub_180484030 @ 0x180484030
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800480D0 (SHChangeNotifyDeregister.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180483C54 @ 0x180483C54 (sub_180483C54.c)
 */

LRESULT __fastcall sub_180484030(__int64 a1, HWND a2, UINT a3, void *a4, LPARAM lParam)
{
  __int64 v5; // rbx
  __int64 v8; // rcx
  ULONG v9; // ecx

  v5 = 0LL;
  switch ( a3 )
  {
    case 2u:
      v9 = *(_DWORD *)(a1 + 24);
      if ( v9 )
      {
        SHChangeNotifyDeregister(v9);
        *(_DWORD *)(a1 + 24) = 0;
      }
      break;
    case 0x113u:
      KillTimer(a2, (unsigned int)a4);
      v8 = *(_QWORD *)(a1 + 16);
      if ( v8 && a4 == (void *)1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
      break;
    case 0x4D0u:
      sub_180483C54(a1 - 24, a4, lParam);
      break;
    default:
      return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  return v5;
}
