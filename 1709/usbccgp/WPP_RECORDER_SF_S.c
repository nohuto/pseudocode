/*
 * XREFs of WPP_RECORDER_SF_S @ 0x1C000B854
 * Callers:
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000B03C (ValidateAndPopulateEndpointPriorities.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C1E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_S(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        const wchar_t *a6)
{
  const wchar_t *v6; // rdi
  __int64 v7; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdx
  const wchar_t *v12; // rcx
  __int64 v13; // rbx
  int v15; // [rsp+20h] [rbp-38h]

  v6 = a6;
  v7 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    if ( a6 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a6[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = a6;
    if ( !a6 )
      v12 = L"NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, const wchar_t *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.CurrentIrp)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_a0c1ea55298338dba3c03d04715f4ffe_Traceguids,
      a4,
      v12,
      2 * v11,
      0LL);
  }
  if ( a6 )
  {
    do
      ++v7;
    while ( a6[v7] );
    v13 = v7 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !a6 )
    v6 = L"NULL";
  LOWORD(v15) = a4;
  return WppAutoLogTrace(a1, 2LL, 8LL, &WPP_a0c1ea55298338dba3c03d04715f4ffe_Traceguids, v15, v6, 2 * v13, 0LL);
}
