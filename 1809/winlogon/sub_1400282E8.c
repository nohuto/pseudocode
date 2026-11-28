/*
 * XREFs of sub_1400282E8 @ 0x1400282E8
 * Callers:
 *     sub_1400282B0 @ 0x1400282B0 (sub_1400282B0.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_1400286B0 @ 0x1400286B0 (sub_1400286B0.c)
 *     sub_1400288A4 @ 0x1400288A4 (sub_1400288A4.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

int __fastcall sub_1400282E8(__int64 a1)
{
  HKEY v2; // rcx
  int v3; // ebx
  ULONG v4; // edx
  void *v5; // rcx
  NTSTATUS v6; // esi
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  bool v10; // zf
  __int64 (__fastcall **v11)(void *); // rax
  NTSTATUS ProtocolStatus; // [rsp+40h] [rbp-30h] BYREF
  PVOID Buffer; // [rsp+48h] [rbp-28h] BYREF
  ULONG ReturnBufferLength; // [rsp+50h] [rbp-20h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+58h] [rbp-18h] BYREF

  *(_QWORD *)a1 = &off_1400822B0;
  v2 = *(HKEY *)(a1 + 128);
  if ( v2 )
  {
    RegCloseKey(v2);
    *(_QWORD *)(a1 + 128) = 0LL;
  }
  v3 = *(_DWORD *)(a1 + 92);
  if ( v3 )
  {
    v4 = *(_DWORD *)(a1 + 84);
    v5 = *(void **)(a1 + 64);
    Buffer = 0LL;
    ProtocolStatus = 0;
    ProtocolSubmitBuffer[2] = 1;
    ProtocolSubmitBuffer[0] = 12;
    ProtocolSubmitBuffer[1] = v3;
    v6 = LsaCallAuthenticationPackage(v5, v4, ProtocolSubmitBuffer, 0xCu, &Buffer, &ReturnBufferLength, &ProtocolStatus);
    if ( Buffer )
      LsaFreeReturnBuffer(Buffer);
    if ( v6 >= 0 )
      *(_DWORD *)(a1 + 92) = v3;
  }
  v7 = *(void **)(a1 + 64);
  if ( v7 )
  {
    LsaDeregisterLogonProcess(v7);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v8 = *(void **)(a1 + 72);
  if ( v8 )
    CloseHandle(v8);
  sub_1400288A4(a1);
  if ( *(_QWORD *)(a1 + 112) )
  {
    sub_140009138((LPVOID *)(a1 + 112));
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 136) )
  {
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
    sub_1400286B0(a1 + 136);
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  }
  v9 = *(void **)(a1 + 256);
  if ( v9 )
  {
    DeregisterEventSource(v9);
    *(_QWORD *)(a1 + 256) = 0LL;
  }
  v10 = *(_DWORD *)(a1 + 56) == 0;
  v11 = &off_140082280;
  *(_QWORD *)a1 = &off_140082280;
  if ( !v10 )
    LODWORD(v11) = RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  return (int)v11;
}
