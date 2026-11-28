/*
 * XREFs of sub_180385654 @ 0x180385654
 * Callers:
 *     sub_1803853B8 @ 0x1803853B8 (sub_1803853B8.c)
 * Callees:
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180385654(_DWORD *a1, HWND a2, _DWORD *a3)
{
  int v3; // eax
  UINT v7; // edx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v14; // eax
  __int64 v15; // rdx
  WCHAR *v16; // r8
  __int64 v17; // rcx
  char *v18; // r9
  WCHAR v19; // ax
  WCHAR *v20; // rax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR String[264]; // [rsp+230h] [rbp+130h] BYREF

  v3 = a1[333];
  String[0] = 0;
  if ( a1[326] != v3 )
  {
    v7 = 28944;
    if ( !v3 )
      v7 = 28945;
    LoadStringW(hInstance, v7, Buffer, 260);
    sub_18007B840(String, 260LL, (__int64)Buffer);
    *a3 = 1;
  }
  v8 = a1[334];
  if ( a1[327] != v8 )
  {
    LoadStringW(hInstance, 28947 - (v8 != 0), Buffer, 260);
    sub_18007B840(String, 260LL, (__int64)Buffer);
    *a3 = 0;
  }
  v9 = a1[335];
  if ( a1[328] != v9 )
  {
    LoadStringW(hInstance, 28949 - (v9 != 0), Buffer, 260);
    sub_18007B840(String, 260LL, (__int64)Buffer);
    *a3 = 0;
  }
  v10 = a1[336];
  if ( a1[329] != v10 )
  {
    LoadStringW(hInstance, 28951 - (v10 != 0), Buffer, 260);
    sub_18007B840(String, 260LL, (__int64)Buffer);
    *a3 = 0;
  }
  v11 = a1[337];
  if ( a1[330] != v11 )
  {
    LoadStringW(hInstance, 28953 - (v11 != 0), Buffer, 260);
    sub_18007B840(String, 260LL, (__int64)Buffer);
    *a3 = 0;
  }
  v12 = a1[338];
  if ( a1[331] != v12 )
  {
    LoadStringW(hInstance, 28955 - (v12 != 0), Buffer, 260);
    sub_18007B840(String, 260LL, (__int64)Buffer);
    *a3 = 0;
  }
  if ( !String[0] )
    return 0LL;
  v14 = lstrlenW(String);
  if ( v14 >= 3 )
  {
    v15 = 262LL - v14;
    v16 = &String[v14 - 2];
    if ( (unsigned __int64)(v15 - 1) > 0x7FFFFFFE )
    {
      if ( v15 )
        *v16 = 0;
    }
    else
    {
      v17 = 2147483646 - v15;
      v18 = (char *)(&unk_180628B30 - (_UNKNOWN *)v16);
      do
      {
        if ( !(v17 + v15) )
          break;
        v19 = *(WCHAR *)((char *)v16 + (_QWORD)v18);
        if ( !v19 )
          break;
        *v16++ = v19;
        --v15;
      }
      while ( v15 );
      v20 = v16 - 1;
      if ( v15 )
        v20 = v16;
      *v20 = 0;
    }
  }
  SetDlgItemTextW(a2, 13162, String);
  return 1LL;
}
