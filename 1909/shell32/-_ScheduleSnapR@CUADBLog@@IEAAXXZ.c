/*
 * XREFs of ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x1804C6D80
 * Callers:
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x180053E1C (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180083350 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_AdvanceAssociatedLogSession@@YAXH@Z @ 0x1804C5AB4 (-_AdvanceAssociatedLogSession@@YAXH@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?CSnapRTask_Create@@YAPEAVCSnapRTask@@PEAVCUADBLog@@@Z @ 0x1804C5DF4 (-CSnapRTask_Create@@YAPEAVCSnapRTask@@PEAVCUADBLog@@@Z.c)
 */

void __fastcall CUADBLog::_ScheduleSnapR(CUADBLog *this)
{
  struct CSnapRTask *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // r8
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = CSnapRTask_Create(this);
  if ( v1 )
  {
    if ( CoCreateInstance(
           &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
           0LL,
           1u,
           &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
           &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, struct CSnapRTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v1,
             &CLSID_SnapRTaskTOID,
             0LL,
             0x10000000) >= 0
        && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McTemplateU0(v2, &Shell32_UA_SnapRValuesScheduled_Info, v3);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(struct CSnapRTask *))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
