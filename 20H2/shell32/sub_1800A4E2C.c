/*
 * XREFs of sub_1800A4E2C @ 0x1800A4E2C
 * Callers:
 *     DllMain @ 0x1801203FC (DllMain.c)
 * Callees:
 *     sub_1800A4FE4 @ 0x1800A4FE4 (sub_1800A4FE4.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800A4E2C(HINSTANCE a1)
{
  _RTL_CRITICAL_SECTION *v1; // rax
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  hInstance = a1;
  qword_1806D73B0 = a1;
  dword_1806D9F28 = 124;
  if ( !lpCriticalSection )
  {
    v1 = (_RTL_CRITICAL_SECTION *)sub_1801119B0(48LL, &unk_1806D9678);
    v2 = v1;
    if ( v1 )
    {
      v1[1].DebugInfo = 0LL;
      InitializeCriticalSection(v1);
    }
    else
    {
      v2 = 0LL;
    }
    lpCriticalSection = v2;
  }
  stru_1806D8150.Ptr = 0LL;
  stru_1806D80A0.Ptr = 0LL;
  stru_1806D7FE8.Ptr = 0LL;
  InitializeCriticalSection(&stru_1806D6720);
  GetACP();
  stru_1806D8218.Ptr = 0LL;
  hObject = 0LL;
  sub_1800A4FE4(v4, v3, &RegHandle, &RegHandle);
  EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, &word_1805FAD20, 0x16u);
  stru_1806D71C0.Ptr = 0LL;
  dword_1806D71C8 = -1;
  dword_1806D5520 = TlsAlloc();
  dwTlsIndex = TlsAlloc();
  dword_1806D553C = TlsAlloc();
  dword_1806D552C = TlsAlloc();
  dword_1806D5510 = TlsAlloc();
  dword_1806D550C = TlsAlloc();
  dword_1806D5508 = TlsAlloc();
  dword_1806D5504 = TlsAlloc();
  dword_1806D5500 = TlsAlloc();
  dword_1806D54FC = TlsAlloc();
  return 1LL;
}
