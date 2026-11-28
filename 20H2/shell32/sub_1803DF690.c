/*
 * XREFs of sub_1803DF690 @ 0x1803DF690
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803DA08C @ 0x1803DA08C (sub_1803DA08C.c)
 *     sub_1803DACE0 @ 0x1803DACE0 (sub_1803DACE0.c)
 *     sub_1803E53E0 @ 0x1803E53E0 (sub_1803E53E0.c)
 *     sub_1803E58F8 @ 0x1803E58F8 (sub_1803E58F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803DF690(__int64 a1, HSTRING a2)
{
  PCWSTR StringRawBuffer; // r14
  char v5; // di
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // eax
  const WCHAR *v9; // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-30h] BYREF
  const WCHAR *v12; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF

  StringRawBuffer = 0LL;
  v12 = 0LL;
  v5 = 0;
  v11[0] = 0;
  v13 = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int8)sub_1803E58F8(a1, *(_QWORD *)(a1 + 152)) )
    {
      if ( (unsigned __int8)sub_1803E58F8(v6, *(_QWORD *)(a1 + 136)) )
      {
        if ( (unsigned __int8)sub_1803E58F8(v6, *(_QWORD *)(a1 + 144)) )
        {
          LOBYTE(v7) = *(_QWORD *)(a1 + 152) != 0LL;
          v8 = sub_1803E53E0(a1 - 48, a2, v7, v11);
          v5 = v11[0];
          if ( v8 >= 0 )
          {
            if ( v11[0] )
              goto LABEL_15;
          }
        }
      }
    }
    if ( (unsigned __int8)sub_1803E58F8(v6, *(_QWORD *)(a1 + 136)) )
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  }
  ++*(_DWORD *)(a1 + 164);
  if ( !v5 )
  {
    v14 = 0LL;
    v9 = &pszStart;
    if ( StringRawBuffer )
      v9 = StringRawBuffer;
    v12 = v9;
    sub_18001D3AC(&v14);
    if ( (int)sub_1803DACE0(&v14, &v12) >= 0 )
      sub_1803DA08C(
        (RTL_SRWLOCK *)(a1 + 176),
        (a1 - 16) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 48) >> 64),
        v14);
    sub_18001D3AC(&v14);
  }
LABEL_15:
  sub_18001D3AC(&v13);
  WindowsDeleteString(0LL);
  return 0LL;
}
