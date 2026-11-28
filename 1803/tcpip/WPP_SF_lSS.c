/*
 * XREFs of WPP_SF_lSS @ 0x1C0142CB4
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C020E354 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_lSS(__int64 a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5, const wchar_t *a6)
{
  const wchar_t *v6; // r8
  __int64 v7; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  const wchar_t *v11; // r9
  __int64 v12; // rdx
  int v14; // [rsp+88h] [rbp+20h] BYREF

  v14 = a4;
  v6 = a6;
  v7 = -1LL;
  if ( a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a6[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = a5;
  if ( !a6 )
    v6 = L"NULL";
  if ( a5 )
  {
    do
      ++v7;
    while ( a5[v7] );
    v12 = v7 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( !a5 )
    v11 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_23277373112d3a0b9e2fe7d78d2f0c6d_Traceguids,
           72LL,
           &v14,
           4LL,
           v11,
           2 * v12,
           v6,
           2 * v10,
           0LL);
}
