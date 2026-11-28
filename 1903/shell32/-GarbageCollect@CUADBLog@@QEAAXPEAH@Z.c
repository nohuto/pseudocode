/*
 * XREFs of ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x180044520
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x18003E88C (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?CGCTask_Create@@YAPEAVCGCTask@@PEAVCUADBLog@@@Z @ 0x180044638 (-CGCTask_Create@@YAPEAVCGCTask@@PEAVCUADBLog@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180044784 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x1800AF4DC (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CUADBLog::GarbageCollect(CUADBLog *this, int *a2)
{
  struct CGCTask *v3; // rbx
  __int64 v4; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    *a2 = CUADBLog::_CheckSessionExpired(this);
  if ( !g_dCleanSess || (CUADBLog::_LoadSession(this), !(*((_DWORD *)this + 308) % g_dCleanSess)) )
  {
    v3 = CGCTask_Create(this);
    if ( v3 )
    {
      if ( CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             1u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, struct CGCTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v3,
               &CLSID_GCTaskTOID,
               0LL,
               0x10000000) >= 0
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0(v4, &Shell32_UA_GarbageCollectScheduled_Info);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(struct CGCTask *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
}
