/*
 * XREFs of sub_180337C78 @ 0x180337C78
 * Callers:
 *     sub_18033A180 @ 0x18033A180 (sub_18033A180.c)
 *     sub_18033A430 @ 0x18033A430 (sub_18033A430.c)
 * Callees:
 *     sub_180338D28 @ 0x180338D28 (sub_180338D28.c)
 *     sub_180338E8C @ 0x180338E8C (sub_180338E8C.c)
 *     sub_180339324 @ 0x180339324 (sub_180339324.c)
 *     sub_18033994C @ 0x18033994C (sub_18033994C.c)
 */

__int64 __fastcall sub_180337C78(__int64 a1, HWND a2, int a3, WPARAM a4, LPARAM lParam)
{
  int v5; // edi
  int v7; // r8d
  int v8; // r8d
  __int64 v9; // r8
  int v10; // r8d

  v5 = 0;
  v7 = a3 - 2;
  if ( v7 )
  {
    v8 = v7 - 5;
    if ( v8 )
    {
      v9 = (unsigned int)(v8 - 71);
      if ( (_DWORD)v9 )
      {
        v10 = v9 - 194;
        if ( v10 )
        {
          if ( v10 == 1 )
            sub_180338D28(a1, a2, (unsigned __int16)a4);
        }
        else
        {
          sub_180338E8C();
        }
      }
      else
      {
        return (int)sub_180339324(a1, a2, v9, lParam);
      }
    }
    else
    {
      SendMessageW(*(HWND *)(a1 + 88), 7u, a4, lParam);
    }
  }
  else
  {
    sub_18033994C();
    SetWindowLongPtrW(a2, 16, 0LL);
  }
  return v5;
}
