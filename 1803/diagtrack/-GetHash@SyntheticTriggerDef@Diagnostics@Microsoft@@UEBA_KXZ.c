/*
 * XREFs of ?GetHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180179D80
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetHash(
        Microsoft::Diagnostics::SyntheticTriggerDef *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  const char **v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (const char **)((char *)this + 8);
  v5 = 0LL;
  v6 = *((_QWORD *)this + 3);
  if ( v6 >= 2 )
  {
    a4 = (char *)this + 8;
    if ( *((_QWORD *)this + 4) >= 8uLL )
    {
      a4 = *v4;
      v4 = (const char **)*v4;
    }
    v5 = *(unsigned __int16 *)&a4[2 * v6 - 2] | (unsigned __int64)(*((unsigned __int16 *)v4 + v6 - 2) << 16);
  }
  if ( !*((_BYTE *)this + 40) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      40LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\synthetictriggerdef.cpp",
      a4);
    __debugbreak();
  }
  return v5 ^ *((unsigned __int8 *)this + 41);
}
