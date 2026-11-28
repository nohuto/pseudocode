/*
 * XREFs of sub_180251000 @ 0x180251000
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     sub_180253A60 @ 0x180253A60 (sub_180253A60.c)
 *     sub_180253AFC @ 0x180253AFC (sub_180253AFC.c)
 */

__int64 __fastcall sub_180251000(__int64 a1, char a2)
{
  unsigned int v4; // esi
  unsigned __int16 v5; // ax
  HCURSOR CursorW; // rax
  WPARAM v7; // rdi
  int v8; // ebx
  int v9; // ebx
  unsigned __int16 v10; // ax
  unsigned int v11; // eax

  v4 = 262402;
  if ( IsAppThemed() )
  {
    v5 = sub_180253A60();
    if ( (unsigned int)sub_180003718(*(_QWORD *)(a1 + 16), v5, 0) )
    {
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
      SetCursor(CursorW);
      v7 = 2LL;
      v8 = a2 & 7;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 3 )
            v7 = 4LL;
        }
        else
        {
          v7 = 3LL;
        }
      }
      else
      {
        v7 = 1LL;
      }
      v10 = sub_180253AFC();
      v11 = sub_180003718(*(_QWORD *)(a1 + 16), v10, 0);
      if ( v11 )
      {
        SendMessageW((HWND)v11, 0x402u, v7, 0LL);
        return 0;
      }
    }
  }
  return v4;
}
