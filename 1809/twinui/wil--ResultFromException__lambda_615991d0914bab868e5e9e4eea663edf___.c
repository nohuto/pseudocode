/*
 * XREFs of wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___ @ 0x1803C1BAC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run @ 0x1803C29B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___(__int64 **a1)
{
  __int64 (__fastcall ***v2)(_QWORD); // rcx
  __int64 v3; // rdi
  __int64 v4; // rax
  wil *v5; // rcx
  __int64 result; // rax

  v2 = (__int64 (__fastcall ***)(_QWORD))*a1[1];
  v3 = **a1;
  try
  {
    v4 = (**v2)(v2);
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, v4, *(unsigned __int8 *)a1[2]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v5);
  }
  return result;
}
