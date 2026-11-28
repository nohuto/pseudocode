/*
 * XREFs of sub_180288DC0 @ 0x180288DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18028780C @ 0x18028780C (sub_18028780C.c)
 *     sub_180287FD4 @ 0x180287FD4 (sub_180287FD4.c)
 *     sub_1802881D0 @ 0x1802881D0 (sub_1802881D0.c)
 *     sub_1802885F8 @ 0x1802885F8 (sub_1802885F8.c)
 *     sub_180288934 @ 0x180288934 (sub_180288934.c)
 *     sub_180288990 @ 0x180288990 (sub_180288990.c)
 *     sub_180288A48 @ 0x180288A48 (sub_180288A48.c)
 *     sub_180288AD8 @ 0x180288AD8 (sub_180288AD8.c)
 *     sub_180288B60 @ 0x180288B60 (sub_180288B60.c)
 *     sub_180288FF4 @ 0x180288FF4 (sub_180288FF4.c)
 *     sub_18028955C @ 0x18028955C (sub_18028955C.c)
 */

__int64 __fastcall sub_180288DC0(HWND hWnd, unsigned int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rsi
  __int64 v9; // r8
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  __int64 result; // rax
  unsigned int v15; // eax
  void *v16; // rcx
  HCURSOR CursorW; // rax
  HCURSOR v18; // rax
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  unsigned int v21; // ebx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  if ( a2 <= 0x465 )
  {
    if ( a2 == 1125 )
    {
      sub_18028780C(hWnd, a4);
      return 1LL;
    }
    v10 = a2 - 2;
    if ( !v10 )
    {
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 96) )
        sub_1800444F8((__int64 *)(WindowLongPtrW + 96));
      return 1LL;
    }
    v11 = v10 - 76;
    if ( v11 )
    {
      v12 = v11 - 194;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 == 851 )
          {
            sub_180288AD8(WindowLongPtrW, (CHAR *)a4);
            return 1LL;
          }
        }
        else
        {
          sub_18028955C(WindowLongPtrW, (unsigned __int16)a3, v9, HIWORD(a3));
        }
        return 0LL;
      }
      LODWORD(result) = sub_180288FF4(hWnd);
      return (int)result;
    }
    v15 = *(_DWORD *)(a4 + 16);
    if ( v15 > 0xFFFFFE67 )
    {
      if ( v15 != -406 )
      {
        if ( v15 != -405 )
        {
          if ( v15 != -403 )
          {
            if ( v15 != -402 )
              return 1LL;
LABEL_26:
            sub_1802885F8(WindowLongPtrW, a4);
            return 1LL;
          }
LABEL_27:
          sub_180287FD4(WindowLongPtrW, a4);
          return 1LL;
        }
LABEL_28:
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        SetCursor(CursorW);
        sub_1802881D0(WindowLongPtrW, a4);
        return 1LL;
      }
    }
    else
    {
      if ( v15 == -409 || v15 == -458 )
      {
        v16 = *(void **)(a4 + 80);
        if ( v16 )
          CoTaskMemFree(v16);
        return 1LL;
      }
      if ( v15 != -455 )
      {
        if ( v15 != -454 )
        {
          if ( v15 != -452 )
          {
            if ( v15 != -451 )
              return 1LL;
            goto LABEL_26;
          }
          goto LABEL_27;
        }
        goto LABEL_28;
      }
    }
    v18 = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    SetCursor(v18);
    return 1LL;
  }
  v19 = a2 - 1126;
  if ( v19 )
  {
    v20 = v19 - 1;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( !v21 )
      {
        sub_180288B60(WindowLongPtrW, (WCHAR *)a4);
        return 1LL;
      }
      if ( v21 == 1 )
      {
        sub_180288934(WindowLongPtrW, (const WCHAR *)a4);
        return 1LL;
      }
      return 0LL;
    }
    LODWORD(result) = sub_180288A48(WindowLongPtrW, a3, (const WCHAR *)a4);
  }
  else
  {
    LODWORD(result) = sub_180288990(WindowLongPtrW, a3, (const CHAR *)a4);
  }
  return (int)result;
}
