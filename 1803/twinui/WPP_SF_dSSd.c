/*
 * XREFs of WPP_SF_dSSd @ 0x18031B830
 * Callers:
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18031AF34 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_dSSd(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, ...)
{
  const wchar_t *v3; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  const wchar_t *v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  const wchar_t *v15; // [rsp+A0h] [rbp+28h]
  const wchar_t *v16; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, const wchar_t *);
  v16 = va_arg(va1, const wchar_t *);
  v3 = v16;
  v5 = -1LL;
  if ( v16 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v16[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  v8 = v15;
  if ( !v16 )
    v3 = L"NULL";
  if ( v15 )
  {
    do
      ++v5;
    while ( v15[v5] );
    v9 = v5 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  v10 = 2 * v7;
  v11 = 2 * v9;
  if ( !v15 )
    v8 = L"NULL";
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
           0x15u,
           va,
           4LL,
           v8,
           v11,
           v3,
           v10,
           va1,
           4LL,
           0LL);
}
