/*
 * XREFs of sub_1800A3A90 @ 0x1800A3A90
 * Callers:
 *     DllMain @ 0x1801203FC (DllMain.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1800A3A90()
{
  _QWORD *v0; // rbx
  __int64 *v1; // rdi
  __int64 v2; // r8
  __int64 result; // rax
  _QWORD v4[2]; // [rsp+40h] [rbp-28h] BYREF

  v0 = off_1806D3008;
  v1 = &qword_1806D7CD0;
  if ( off_1806D3008 )
  {
    do
    {
      v2 = *v1;
      v4[0] = v2;
      ++v1;
      v4[1] = 0LL;
      v0[4] = v2;
      result = ((__int64 (__fastcall *)(__int64 (__fastcall *)(), _QWORD *, __int64, __int64, _QWORD *, _QWORD, _QWORD, _QWORD *))EtwRegisterTraceGuidsW)(
                 sub_180256210,
                 v0,
                 v2,
                 1LL,
                 v4,
                 0LL,
                 0LL,
                 v0 + 1);
      v0 = (_QWORD *)*v0;
    }
    while ( v0 );
  }
  return result;
}
