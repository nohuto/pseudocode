/*
 * XREFs of sub_180302DE0 @ 0x180302DE0
 * Callers:
 *     sub_18030D44C @ 0x18030D44C (sub_18030D44C.c)
 *     sub_18030D548 @ 0x18030D548 (sub_18030D548.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180303A78 @ 0x180303A78 (sub_180303A78.c)
 *     sub_180516660 @ 0x180516660 (sub_180516660.c)
 */

__int64 __fastcall sub_180302DE0(__int64 a1, HDC a2, HDC a3, void *a4, HGDIOBJ h, char a6, int a7)
{
  int v7; // ebp
  HGDIOBJ v8; // r14
  void *v9; // rbx
  unsigned int v12; // edi
  char v13; // al
  __int64 v14; // rcx
  void *v15; // rcx
  _BYTE pv[4]; // [rsp+60h] [rbp-68h] BYREF
  int v20; // [rsp+64h] [rbp-64h]
  int cy; // [rsp+68h] [rbp-60h]

  v7 = 1;
  v8 = h;
  v9 = 0LL;
  v12 = -2147467259;
  v13 = a6 ^ 1;
  if ( a6 )
  {
    SelectObject(a3, h);
    v9 = (void *)sub_180303A78(v14, a4);
    v13 = a6 ^ 1;
    if ( v9 )
    {
      v8 = SelectObject(a3, v9);
      v13 = a6 ^ 1;
      if ( v8 )
        v13 = 1;
    }
  }
  if ( v13 )
  {
    v15 = v9;
    if ( !v9 )
      v15 = a4;
    if ( GetObjectW(v15, 32, pv) )
    {
      if ( !a6 || !(unsigned int)sub_180516660(*(_QWORD *)(a1 + 24)) )
        v7 = 0;
      if ( BitBlt(a2, a7 - v7, 0, v20, cy, a3, 0, 0, 0xCC0020u) )
        v12 = 0;
      else
        v12 = sub_180036360();
    }
  }
  if ( v9 )
    DeleteObject(v9);
  SelectObject(a3, v8);
  return v12;
}
