/*
 * XREFs of _lambda_661bc23c674c805837064d315685ee67_::operator() @ 0x140096EAC
 * Callers:
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___ @ 0x140096C7C (Windows--Internal--AssignedAccess--AssignedAccessConfigurationHelper--FindUserInfoIf__lambda_661.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14003D970 (_guard_dispatch_icall_nop.c)
 */

char __fastcall lambda_661bc23c674c805837064d315685ee67_::operator()(const wchar_t ***a1, __int64 *a2)
{
  __int64 v2; // rax
  char v5; // di
  HSTRING v6; // rsi
  DWORD LastError; // ebx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  v2 = *a2;
  string = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(v2 + 88))(a2, &v10) < 0 )
    goto LABEL_7;
  v5 = 1;
  if ( v10 > 1 )
    goto LABEL_7;
  v6 = string;
  if ( string )
  {
    LastError = GetLastError();
    WindowsDeleteString(v6);
    SetLastError(LastError);
  }
  if ( (*(int (__fastcall **)(__int64 *, HSTRING *))(*a2 + 48))(a2, &string) < 0
    || (StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL), _wcsicmp(**a1, StringRawBuffer)) )
  {
LABEL_7:
    v5 = 0;
  }
  if ( string )
    WindowsDeleteString(string);
  return v5;
}
