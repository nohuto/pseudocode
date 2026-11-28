/*
 * XREFs of ?_ProgressCallbackProc@CCscWorkOfflineTaskDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x18043C8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z @ 0x18043C71C (-_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z.c)
 */

__int64 __fastcall CCscWorkOfflineTaskDialog::_ProgressCallbackProc(
        HWND hWnd,
        int a2,
        __int64 a3,
        __int64 a4,
        CCscWorkOfflineTaskDialog *a5)
{
  unsigned int v5; // edi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  DWORD TickCount; // eax
  DWORD v12; // eax

  v5 = 0;
  if ( a2 )
  {
    v7 = a2 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 == 1 )
              *((_QWORD *)a5 + 1) = 0LL;
          }
          else
          {
            CCscWorkOfflineTaskDialog::_OnProgressTimer(a5, 0);
          }
        }
      }
      else
      {
        LOBYTE(v5) = a3 != 2;
      }
    }
    else
    {
      *((_QWORD *)a5 + 1) = hWnd;
      TickCount = GetTickCount();
      *((_DWORD *)a5 + 96) = TickCount;
      *((_DWORD *)a5 + 95) = TickCount;
    }
  }
  else
  {
    *((_QWORD *)a5 + 1) = hWnd;
    v12 = GetTickCount();
    *((_DWORD *)a5 + 96) = v12;
    *((_DWORD *)a5 + 95) = v12;
    SendMessageW(hWnd, 0x467u, 1uLL, 0LL);
  }
  return v5;
}
