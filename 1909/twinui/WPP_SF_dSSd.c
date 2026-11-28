/*
 * XREFs of WPP_SF_dSSd @ 0x18039D5F8
 * Callers:
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18039CD3C (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_dSSd(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, ...)
{
  const wchar_t *v3; // r8
  __int64 v4; // rax
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  const wchar_t *v9; // rcx
  bool v10; // zf
  __int64 v12; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  const wchar_t *v14; // [rsp+A0h] [rbp+28h]
  const wchar_t *v15; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, const wchar_t *);
  v15 = va_arg(va1, const wchar_t *);
  v3 = v15;
  v4 = -1LL;
  v6 = 10LL;
  if ( v15 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v15[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  v9 = v14;
  if ( !v15 )
    v3 = L"NULL";
  v10 = v14 == 0LL;
  if ( v14 )
  {
    do
      ++v4;
    while ( v14[v4] );
    v6 = 2 * v4 + 2;
    v10 = v14 == 0LL;
  }
  if ( v10 )
    v9 = L"NULL";
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
           0x15u,
           va,
           4LL,
           v9,
           v6,
           v3,
           v8,
           va1,
           4LL,
           0LL);
}
