/*
 * XREFs of sub_180576C1C @ 0x180576C1C
 * Callers:
 *     sub_1805764EC @ 0x1805764EC (sub_1805764EC.c)
 *     sub_18057789C @ 0x18057789C (sub_18057789C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1805764EC @ 0x1805764EC (sub_1805764EC.c)
 *     sub_180576A60 @ 0x180576A60 (sub_180576A60.c)
 *     sub_1805774E0 @ 0x1805774E0 (sub_1805774E0.c)
 */

LPARAM __fastcall sub_180576C1C(HMENU a1, HWND a2)
{
  char v2; // r14
  _QWORD *v3; // rdi
  char v4; // si
  UINT v5; // ebp
  signed int v8; // ebx
  _QWORD *v9; // rax
  LPARAM result; // rax
  _QWORD *hData; // rbx
  char v12; // bp
  LPARAM v13; // rsi
  unsigned int v14; // r9d
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-68h] BYREF

  v2 = 1;
  v3 = 0LL;
  v4 = 1;
  v5 = 0;
  do
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 290;
    if ( GetMenuItemInfoW(a1, v5, 1, &mii) )
    {
      v8 = 0;
    }
    else
    {
      v8 = sub_180036360();
      if ( v8 < 0 )
        goto LABEL_11;
    }
    if ( (mii.fType & 0x100) == 0 )
      goto LABEL_9;
    if ( mii.dwItemData )
    {
      v9 = sub_180576A60(a2, mii.dwItemData, mii.wID);
      if ( v9 )
      {
        v3 = v9;
        goto LABEL_11;
      }
LABEL_9:
      v4 = 0;
      goto LABEL_11;
    }
    v2 = 0;
LABEL_11:
    ++v5;
  }
  while ( v8 >= 0 );
  result = 0LL;
  if ( v8 != -2147023440 )
    result = (unsigned int)v8;
  if ( (int)result >= 0 && !v4 && v2 )
  {
    hData = v3 ? (_QWORD *)v3[10] : 0LL;
    if ( hData || (result = sub_1805774E0(a2), (hData = (_QWORD *)result) != 0LL) )
    {
      if ( hData[1] && (*(_BYTE *)(*(_QWORD *)*hData + 56LL) & 4) != 0 )
      {
        v12 = 1;
        v13 = SetMessageExtraInfo(4283520896LL);
      }
      else
      {
        v13 = 0LL;
        v12 = 0;
      }
      v14 = 18;
      if ( v3 )
      {
        v14 = 19 - (*((_DWORD *)v3 + 15) != 1);
        if ( *((_BYTE *)v3 + 69) )
          v14 |= 8u;
      }
      result = sub_1805764EC(a1, a2, 0LL, v14, hData);
      if ( v12 )
        return SetMessageExtraInfo(v13);
    }
  }
  return result;
}
