/*
 * XREFs of ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A7D30
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180080D30 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::PrepareForBatchPositionChanges(CListViewHost *this, char a2)
{
  int v2; // eax
  HWND v4; // rcx
  int v5; // eax

  v2 = *((_DWORD *)this + 216);
  if ( (v2 & 0x20) != 0 && *((_BYTE *)this + 664) && a2 && (v2 & 4) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 93) + 648LL))(
      *((_QWORD *)this + 93),
      0x80000LL,
      0LL,
      0LL);
  *((_BYTE *)this + 656) = 0;
  *((_BYTE *)this + 658) = 0;
  v4 = (HWND)*((_QWORD *)this + 88);
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 225);
    if ( !v5 )
    {
      SendMessageW(v4, 0xBu, 0LL, 0LL);
      v5 = *((_DWORD *)this + 225);
    }
    *((_DWORD *)this + 225) = v5 + 1;
  }
}
