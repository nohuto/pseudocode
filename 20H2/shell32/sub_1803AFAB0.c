/*
 * XREFs of sub_1803AFAB0 @ 0x1803AFAB0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800480D0 (SHChangeNotifyDeregister.c)
 *     sub_1803AF200 @ 0x1803AF200 (sub_1803AF200.c)
 */

LRESULT __fastcall sub_1803AFAB0(__int64 a1, HWND a2, UINT a3, void *a4, LPARAM lParam)
{
  __int64 v5; // rbx
  int v7; // esi
  ULONG v8; // ecx

  v5 = 0LL;
  switch ( a3 )
  {
    case 2u:
      KillTimer(a2, 1uLL);
      v8 = *(_DWORD *)(a1 + 36);
      if ( v8 )
        SHChangeNotifyDeregister(v8);
      break;
    case 0x113u:
      KillTimer(a2, (unsigned int)a4);
      v7 = *(_DWORD *)(a1 + 48);
      *(_DWORD *)(a1 + 48) = 0;
      if ( (v7 & 1) != 0 )
        SHCORE_162(sub_1803AF7E0, 0LL, 0LL, 0LL, 0LL, 0LL, 16);
      if ( (v7 & 2) != 0 )
        SHCORE_162(sub_1803AF3D0, 0LL, 0LL, 0LL, 0LL, 0LL, 16);
      if ( (v7 & 4) != 0 )
        SHCORE_162(sub_1803AF5B0, *(unsigned __int8 *)(a1 + 44), 0LL, 0LL, 0LL, 0LL, 16);
      break;
    case 0x4A0u:
      sub_1803AF200(a1, a4, lParam);
      break;
    default:
      return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  return v5;
}
