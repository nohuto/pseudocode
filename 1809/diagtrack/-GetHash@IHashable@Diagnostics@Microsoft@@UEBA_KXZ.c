/*
 * XREFs of ?GetHash@IHashable@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180047EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::IHashable::GetHash(
        Microsoft::Diagnostics::IHashable *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = *((_QWORD *)this + 1);
  if ( !result )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      19LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\IHashable.h",
      a4);
    __debugbreak();
  }
  return result;
}
