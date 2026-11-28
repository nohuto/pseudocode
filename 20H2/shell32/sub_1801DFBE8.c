/*
 * XREFs of sub_1801DFBE8 @ 0x1801DFBE8
 * Callers:
 *     sub_180047C98 @ 0x180047C98 (sub_180047C98.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     WindowsDeleteString @ 0x180113301 (WindowsDeleteString.c)
 *     WindowsDuplicateString @ 0x1801137AB (WindowsDuplicateString.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBF10 @ 0x1801BBF10 (sub_1801BBF10.c)
 *     sub_1801BC22C @ 0x1801BC22C (sub_1801BC22C.c)
 *     sub_1801DC378 @ 0x1801DC378 (sub_1801DC378.c)
 *     sub_1801DCA48 @ 0x1801DCA48 (sub_1801DCA48.c)
 *     sub_1801DD890 @ 0x1801DD890 (sub_1801DD890.c)
 *     sub_1801DD938 @ 0x1801DD938 (sub_1801DD938.c)
 *     sub_1801DDA0C @ 0x1801DDA0C (sub_1801DDA0C.c)
 *     sub_1801DE1C4 @ 0x1801DE1C4 (sub_1801DE1C4.c)
 *     sub_1801DECFC @ 0x1801DECFC (sub_1801DECFC.c)
 *     sub_1801DF3A0 @ 0x1801DF3A0 (sub_1801DF3A0.c)
 *     sub_1801E01E4 @ 0x1801E01E4 (sub_1801E01E4.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall sub_1801DFBE8(__int64 a1, _BYTE *a2, HSTRING *a3)
{
  __int64 v6; // rcx
  signed int v7; // eax
  char v8; // al
  HSTRING v10; // rdi
  DWORD LastError; // ebx
  __int64 *v12; // rax
  HSTRING *v13; // rax
  HRESULT v14; // eax
  __int64 *v15; // [rsp+20h] [rbp-58h] BYREF
  HSTRING string; // [rsp+28h] [rbp-50h] BYREF
  HSTRING newString; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v18[8]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v19; // [rsp+40h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-30h] BYREF

  sub_1801DF3A0(&v20, a1);
  v15 = &v20;
  sub_1801DC378(v6, (__int64)&newString, &v15);
  if ( !(unsigned int)sub_1801E01E4(&newString) )
    sub_1801DCA48((__int64 **)&newString);
  sub_1801DE1C4(&newString, &v19);
  if ( newString )
    sub_1801BC22C((__int64 *)&newString);
  v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 64LL))(v19, v18);
  if ( v7 < 0 )
    sub_1801BBF10(v7);
  v8 = v18[0];
  *a2 = v18[0];
  if ( v8 )
  {
    if ( sub_1801DD890(&v19) )
    {
      v10 = *a3;
      if ( *a3 )
      {
        LastError = GetLastError();
        WindowsDeleteString(v10);
        SetLastError(LastError);
      }
      *a3 = 0LL;
      v12 = sub_1801DDA0C(&v19, &v15);
      v13 = (HSTRING *)sub_1801DD938(v12, &string);
      newString = 0LL;
      v14 = WindowsDuplicateString(*v13, &newString);
      if ( v14 < 0 )
        sub_1801BBF10(v14);
      *a3 = newString;
      if ( string )
      {
        WindowsDeleteString(string);
        string = 0LL;
      }
      if ( v15 )
        sub_1801BC22C((__int64 *)&v15);
    }
    if ( v19 )
      sub_1801BC22C(&v19);
    if ( v20 )
      sub_1801BC22C(&v20);
    return 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 56) = (int)sub_1801DECFC(&v19);
    if ( v19 )
      sub_1801BC22C(&v19);
    if ( v20 )
      sub_1801BC22C(&v20);
    return 0LL;
  }
}
