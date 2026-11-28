/*
 * XREFs of sub_18010D5CC @ 0x18010D5CC
 * Callers:
 *     sub_180096C40 @ 0x180096C40 (sub_180096C40.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18010D5CC(__int64 a1)
{
  HCURSOR v2; // rcx
  DWORD CurrentThreadId; // eax

  v2 = *(HCURSOR *)(a1 + 24);
  if ( v2 )
  {
    SetCursor(v2);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 36) )
  {
    CurrentThreadId = GetCurrentThreadId();
    AttachThreadInput(*(_DWORD *)(a1 + 32), CurrentThreadId, 0);
    *(_BYTE *)(a1 + 36) = 0;
  }
}
