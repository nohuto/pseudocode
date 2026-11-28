/*
 * XREFs of sub_180572BAC @ 0x180572BAC
 * Callers:
 *     sub_1802D2690 @ 0x1802D2690 (sub_1802D2690.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180572EF0 @ 0x180572EF0 (sub_180572EF0.c)
 */

__int64 sub_180572BAC()
{
  int v0; // eax
  unsigned int v1; // ebx

  RtlAcquireResourceExclusive(&Resource, 1u);
  v0 = dword_1806DC130;
  v1 = 0;
  if ( dword_1806DC130 )
  {
    --dword_1806DC130;
    if ( v0 == 1 )
    {
      dword_1806DC140 = 0;
      if ( qword_1806DC138 )
      {
        qword_1806DC138();
        qword_1806DC138 = 0LL;
      }
      RtlDeleteResource(&stru_1806DA980);
      if ( qword_1806DA978 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1806DA978 + 80LL))(qword_1806DA978, 1LL);
        qword_1806DA978 = 0LL;
      }
      qword_1806DC148 = 0LL;
    }
  }
  else
  {
    v1 = -2147483611;
    sub_180572EF0(
      1LL,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      2147483685LL,
      L"onecore\\ds\\security\\eas\\policyengine\\initialize.cpp",
      116,
      L"Extra EasEngineUninitialize call",
      &pszStart);
  }
  RtlReleaseResource(&Resource);
  return v1;
}
