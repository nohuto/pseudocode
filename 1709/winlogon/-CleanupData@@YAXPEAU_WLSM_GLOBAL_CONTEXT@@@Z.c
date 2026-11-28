/*
 * XREFs of ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002F0DC
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x14000F970 (--_ECSession@@UEAAPEAXI@Z.c)
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x1400121C0 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x140024900 (--_ECMachine@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CleanupData(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CMachine *v2; // rcx
  CMachine *(__fastcall *v3)(CMachine *, char); // rax
  CSession *v4; // rcx
  CSession *(__fastcall *v5)(CSession *, char); // rax
  CGlobalStore *v6; // rcx
  CGlobalStore *(__fastcall *v7)(CGlobalStore *, char); // rax

  v2 = (CMachine *)*((_QWORD *)a1 + 1);
  if ( v2 )
  {
    v3 = **(CMachine *(__fastcall ***)(CMachine *, char))v2;
    if ( v3 == CMachine::`vector deleting destructor' )
      CMachine::`vector deleting destructor'(v2, 1);
    else
      v3(v2, 1);
  }
  *((_QWORD *)a1 + 1) = 0LL;
  v4 = (CSession *)*((_QWORD *)a1 + 2);
  if ( v4 )
  {
    v5 = **(CSession *(__fastcall ***)(CSession *, char))v4;
    if ( v5 == CSession::`vector deleting destructor' )
      CSession::`vector deleting destructor'(v4, 1);
    else
      v5(v4, 1);
  }
  *((_QWORD *)a1 + 2) = 0LL;
  v6 = *(CGlobalStore **)a1;
  if ( *(_QWORD *)a1 )
  {
    v7 = **(CGlobalStore *(__fastcall ***)(CGlobalStore *, char))v6;
    if ( v7 == CGlobalStore::`vector deleting destructor' )
      CGlobalStore::`vector deleting destructor'(v6, 1);
    else
      v7(v6, 1);
  }
  *(_QWORD *)a1 = 0LL;
}
