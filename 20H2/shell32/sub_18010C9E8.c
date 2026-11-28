/*
 * XREFs of sub_18010C9E8 @ 0x18010C9E8
 * Callers:
 *     sub_180096C40 @ 0x180096C40 (sub_180096C40.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18010C9E8(__int64 a1)
{
  DWORD CurrentThreadId; // eax
  bool v3; // al
  HCURSOR CursorW; // rax
  HCURSOR v5; // rax

  CurrentThreadId = GetCurrentThreadId();
  v3 = AttachThreadInput(*(_DWORD *)(a1 + 32), CurrentThreadId, 1);
  *(_BYTE *)(a1 + 36) = v3;
  if ( v3 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
    CursorW = LoadCursorW(0LL, (LPCWSTR)(*(_DWORD *)(a1 + 40) != 0 ? 32650LL : 32514LL));
    v5 = SetCursor(CursorW);
    *(_BYTE *)(a1 + 88) = 1;
    *(_QWORD *)(a1 + 24) = v5;
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
}
