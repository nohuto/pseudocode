/*
 * XREFs of WPP_SF_SDSl @ 0x1C0142A6C
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C020EAD0 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_SDSl(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, ...)
{
  const wchar_t *v4; // r8
  __int64 v6; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v14; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  const wchar_t *v16; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v14 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, const wchar_t *);
  v4 = v16;
  v6 = -1LL;
  if ( v16 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v16[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( !v16 )
    v4 = L"NULL";
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v10 = v6 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = 2 * v9;
  v12 = 2 * v10;
  if ( !a4 )
    a4 = L"NULL";
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_23277373112d3a0b9e2fe7d78d2f0c6d_Traceguids,
           a2,
           a4,
           v12,
           (__int64 *)va,
           4LL,
           v4,
           v11,
           va1,
           4LL,
           0LL);
}
