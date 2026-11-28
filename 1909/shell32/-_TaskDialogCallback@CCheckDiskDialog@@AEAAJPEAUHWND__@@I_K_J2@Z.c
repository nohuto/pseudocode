/*
 * XREFs of ?_TaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z @ 0x1801FF194
 * Callers:
 *     ?s_TaskDialogCallback@CCheckDiskDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1801FF610 (-s_TaskDialogCallback@CCheckDiskDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x1801FC7B0 (-Release@CCheckDiskDialog@@UEAAKXZ.c)
 */

__int64 __fastcall CCheckDiskDialog::_TaskDialogCallback(CCheckDiskDialog *this, HWND a2, int a3, __int64 a4)
{
  char v6; // al

  if ( a3 != 2 )
  {
    if ( a3 == 7 )
    {
      *((_QWORD *)this + 2) = a2;
      *((_DWORD *)this + 14) = 1;
      _InterlockedAdd((volatile signed __int32 *)this + 2, 1u);
      if ( !SHCreateThread(CCheckDiskDialog::s_ThreadProc, this, 9u, 0LL) )
      {
        CCheckDiskDialog::Release(this);
        return 2147500037LL;
      }
      if ( *((_BYTE *)this + 64) )
      {
        if ( *((_DWORD *)this + 21) )
          SendMessageW(*((HWND *)this + 2), 0x46Fu, 2uLL, 0LL);
      }
      SendMessageW(*((HWND *)this + 2), 0x467u, 1uLL, 0LL);
      SendMessageW(*((HWND *)this + 2), 0x46Bu, 1uLL, 0LL);
    }
    return 0LL;
  }
  v6 = *((_BYTE *)this + 64);
  if ( !v6 )
    *((_DWORD *)this + 14) = 0;
  if ( a4 != 2 || !*((_DWORD *)this + 15) )
    return 0LL;
  if ( !v6 )
  {
    SendMessageW(*((HWND *)this + 2), 0x46Fu, 2uLL, 0LL);
    SendMessageW(*((HWND *)this + 2), 0x472u, 3uLL, 28855LL);
    SendMessageW(*((HWND *)this + 2), 0x467u, 1uLL, 0LL);
    SendMessageW(*((HWND *)this + 2), 0x46Bu, 1uLL, 0LL);
  }
  return 1LL;
}
