/*
 * XREFs of sub_140030EA8 @ 0x140030EA8
 * Callers:
 *     sub_140059888 @ 0x140059888 (sub_140059888.c)
 * Callees:
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_14007CF00 @ 0x14007CF00 (sub_14007CF00.c)
 */

__int64 sub_140030EA8()
{
  int v0; // eax
  unsigned int v1; // ebx

  RtlAcquireResourceExclusive(&Resource, 1u);
  v0 = dword_1400AA364;
  v1 = 0;
  if ( dword_1400AA364 )
  {
    --dword_1400AA364;
    if ( v0 == 1 )
    {
      dword_1400AA368 = 0;
      if ( qword_1400AB4E8 )
      {
        qword_1400AB4E8();
        qword_1400AB4E8 = 0LL;
      }
      RtlDeleteResource(&stru_1400AA690);
      if ( qword_1400AB180 )
      {
        sub_14007CF00();
        qword_1400AB180 = 0LL;
      }
      qword_1400AA370 = 0LL;
    }
  }
  else
  {
    v1 = -2147483611;
    sub_140033950(
      1LL,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      2147483685LL,
      L"onecore\\ds\\security\\eas\\policyengine\\initialize.cpp",
      116,
      L"Extra EasEngineUninitialize call",
      &pPassword);
  }
  RtlReleaseResource(&Resource);
  return v1;
}
