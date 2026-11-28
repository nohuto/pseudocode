/*
 * XREFs of sub_18056833C @ 0x18056833C
 * Callers:
 *     sub_1805689B0 @ 0x1805689B0 (sub_1805689B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18056833C(__int64 a1)
{
  HRESULT v2; // r14d
  __int64 v3; // rsi
  __int64 v4; // rbx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 72));
  v2 = CoInitializeEx(0LL, 6u);
  if ( v2 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    v3 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    if ( v3 )
    {
      do
      {
        v4 = *(_QWORD *)(v3 + 48);
        (*(void (__fastcall **)(__int64))(a1 + 24))(v3);
        v3 = v4;
      }
      while ( v4 );
    }
    CoUninitialize();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 72));
  return (unsigned int)v2;
}
