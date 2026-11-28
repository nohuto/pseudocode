/*
 * XREFs of ?SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z @ 0x1801000C4
 * Callers:
 *     ?Restore@CWaitCursorManager@@UEAAJXZ @ 0x180039710 (-Restore@CWaitCursorManager@@UEAAJXZ.c)
 *     ?Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x18004C3A0 (-Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z.c)
 *     ?Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x18006AC60 (-Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWaitTask::SetCursor(__int64 a1, int a2)
{
  unsigned int v4; // esi
  HCURSOR CursorW; // rax

  v4 = 1;
  if ( *(_BYTE *)(a1 + 88)
    || a2 != *(_DWORD *)(a1 + 40)
    && (EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48)),
        *(_DWORD *)(a1 + 40) = a2,
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48)),
        *(_BYTE *)(a1 + 88)) )
  {
    v4 = 0;
    CursorW = LoadCursorW(0LL, (LPCWSTR)(*(_DWORD *)(a1 + 40) != 0 ? 32650LL : 32514LL));
    SetCursor(CursorW);
  }
  return v4;
}
