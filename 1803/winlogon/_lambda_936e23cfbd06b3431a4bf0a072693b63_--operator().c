/*
 * XREFs of _lambda_936e23cfbd06b3431a4bf0a072693b63_::operator() @ 0x140005AA8
 * Callers:
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_936e23cfbd06b3431a4bf0a072693b63___ @ 0x140005868 (Windows--Internal--AssignedAccess--AssignedAccessConfigurationHelper--FindUserInfoIf__lambda_936.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1400069B0 (--1last_error_context@wil@@QEAA@XZ.c)
 */

char __fastcall lambda_936e23cfbd06b3431a4bf0a072693b63_::operator()(const wchar_t ***a1, __int64 *a2)
{
  __int64 v2; // rax
  HSTRING v5; // rbx
  __int64 v6; // rax
  const wchar_t *StringRawBuffer; // rax
  char v8; // bl
  int v10; // [rsp+48h] [rbp+10h] BYREF
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF
  char v12; // [rsp+58h] [rbp+20h] BYREF
  DWORD LastError; // [rsp+5Ch] [rbp+24h]

  v2 = *a2;
  string = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, int *))(v2 + 88))(a2, &v10) < 0 || v10 )
    goto LABEL_8;
  v5 = string;
  if ( string )
  {
    v12 = 0;
    LastError = GetLastError();
    WindowsDeleteString(v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v12);
  }
  v6 = *a2;
  string = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, HSTRING *))(v6 + 48))(a2, &string) < 0
    || (StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL), _wcsicmp(**a1, StringRawBuffer)) )
  {
LABEL_8:
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( string )
    WindowsDeleteString(string);
  return v8;
}
