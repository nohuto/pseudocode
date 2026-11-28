/*
 * XREFs of sub_14008087C @ 0x14008087C
 * Callers:
 *     sub_140080634 @ 0x140080634 (sub_140080634.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_14008087C(const wchar_t ***a1, __int64 *a2)
{
  __int64 v2; // rax
  char v5; // di
  HSTRING v6; // rsi
  DWORD LastError; // ebx
  __int64 v8; // rax
  const wchar_t *StringRawBuffer; // rax
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  v2 = *a2;
  string = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(v2 + 88))(a2, &v11) < 0 )
    goto LABEL_7;
  v5 = 1;
  if ( v11 > 1 )
    goto LABEL_7;
  v6 = string;
  if ( string )
  {
    LastError = GetLastError();
    WindowsDeleteString(v6);
    SetLastError(LastError);
  }
  v8 = *a2;
  string = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, HSTRING *))(v8 + 48))(a2, &string) < 0
    || (StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL), wcsicmp(**a1, StringRawBuffer)) )
  {
LABEL_7:
    v5 = 0;
  }
  if ( string )
    WindowsDeleteString(string);
  return v5;
}
