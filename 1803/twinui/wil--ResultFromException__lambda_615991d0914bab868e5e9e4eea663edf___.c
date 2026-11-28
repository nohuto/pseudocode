/*
 * XREFs of wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___ @ 0x18035CE28
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run @ 0x18035DD00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___(__int64 **a1)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  wil *v4; // rcx
  __int64 result; // rax

  try
  {
    v2 = **a1;
    v3 = (**(__int64 (__fastcall ***)(_QWORD))*a1[1])(*a1[1]);
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, v3, *(unsigned __int8 *)a1[2]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
