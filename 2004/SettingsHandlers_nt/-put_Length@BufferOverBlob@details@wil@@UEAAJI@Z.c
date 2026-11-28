/*
 * XREFs of ?put_Length@BufferOverBlob@details@wil@@UEAAJI@Z @ 0x1800E5300
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000E37C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn wil::details::BufferOverBlob::put_Length(
        wil::details::BufferOverBlob *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x5A,
    (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
    a4);
  JUMPOUT(0x1800E531ALL);
}
