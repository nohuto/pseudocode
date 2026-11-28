/*
 * XREFs of _lambda_3aa216730b7b7a327a5c112724705a09_::operator() @ 0x18008FD18
 * Callers:
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1800947D0 (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

_WORD *__fastcall lambda_3aa216730b7b7a327a5c112724705a09_::operator()(_QWORD *a1, int a2)
{
  _WORD *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 < 0 )
  {
    result = (_WORD *)*a1;
    if ( *(_WORD *)*a1 || a2 != -2147024894 )
      return (_WORD *)wil::details::in1diag3::Log_Hr(
                        retaddr,
                        277LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
                        (const char *)(unsigned int)a2);
  }
  return result;
}
