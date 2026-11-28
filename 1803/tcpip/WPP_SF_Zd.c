/*
 * XREFs of WPP_SF_Zd @ 0x1C013FC38
 * Callers:
 *     UQoSAttachClient @ 0x1C013DE60 (UQoSAttachClient.c)
 *     EQoSpCounterSetCallback @ 0x1C0140F00 (EQoSpCounterSetCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Zd(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, ...)
{
  unsigned int v5; // eax
  const wchar_t *v6; // rdx
  va_list va; // [rsp+90h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
    v5 = *a4;
  else
    v5 = 8;
  if ( a4 && *a4 )
    v6 = (const wchar_t *)*((_QWORD *)a4 + 1);
  else
    v6 = L"NULL";
  if ( !a4 )
    a4 = L"\b";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const wchar_t *, __int64, const wchar_t *, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           2LL,
           v6,
           v5,
           va,
           4LL,
           0LL);
}
