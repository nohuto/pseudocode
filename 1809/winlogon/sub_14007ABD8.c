/*
 * XREFs of sub_14007ABD8 @ 0x14007ABD8
 * Callers:
 *     sub_14002C364 @ 0x14002C364 (sub_14002C364.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_14007B120 @ 0x14007B120 (sub_14007B120.c)
 */

__int64 __fastcall sub_14007ABD8(__int64 a1, int a2)
{
  HMODULE ModuleHandleW; // rax
  unsigned int v4; // edi
  NTSTATUS (__cdecl *RtlPublishWnfStateData)(WNF_STATE_NAME, PCWNF_TYPE_ID, const void *, ULONG, const void *); // rax
  int v6; // eax
  int v7; // ebx
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  ModuleHandleW = GetModuleHandleW(L"ntdll");
  v4 = 0;
  if ( ModuleHandleW )
  {
    RtlPublishWnfStateData = (NTSTATUS (__cdecl *)(WNF_STATE_NAME, PCWNF_TYPE_ID, const void *, ULONG, const void *))GetProcAddress(ModuleHandleW, "RtlPublishWnfStateData");
    if ( RtlPublishWnfStateData )
    {
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD, int *, __int64, _QWORD))RtlPublishWnfStateData)(
             a1,
             0LL,
             &v9,
             4LL,
             0LL);
      v7 = v6;
      if ( v6 < 0 )
        sub_14007B120(
          1LL,
          L"OrchestratePublishWnfDwordData: RtlPublishWnfStateData failed; NTSTATUS = 0x%08X",
          (unsigned int)v6);
    }
    else
    {
      sub_14007B120(
        1LL,
        L"OrchestratePublishWnfDwordData: Failed to get procedure RtlPublishWnfStateData from ntdll.dll");
      v7 = -1073741702;
    }
  }
  else
  {
    sub_14007B120(1LL, L"OrchestratePublishWnfDwordData: Failed to get handle to ntdll.dll");
    v7 = -1073741515;
  }
  if ( v7 < 0 )
    return v7 | 0x10000000u;
  return v4;
}
