/*
 * XREFs of WPP_SF_qSDD @ 0x18031437C
 * Callers:
 *     ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z @ 0x180311C5C (-ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x180313868 (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803138DC (-TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVIC.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_qSDD(TRACEHANDLE a1, USHORT a2, __int64 a3, ...)
{
  const wchar_t *v3; // r8
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v8; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  const wchar_t *v10; // [rsp+A0h] [rbp+28h]
  __int64 v11; // [rsp+A8h] [rbp+30h] BYREF
  va_list va1; // [rsp+A8h] [rbp+30h]
  va_list va2; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, const wchar_t *);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  v3 = v10;
  if ( v10 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v10[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  v6 = 2 * v5;
  if ( !v10 )
    v3 = L"NULL";
  return TraceMessage(
           a1,
           0x2Bu,
           &WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids,
           a2,
           va,
           8LL,
           v3,
           v6,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
