/*
 * XREFs of ?CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B57E0
 * Callers:
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z @ 0x1800B5440 (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CAppCrusherPopup@@QEAA@XZ @ 0x1800B5704 (--0CAppCrusherPopup@@QEAA@XZ.c)
 */

__int64 __fastcall CAppCrusherPopup_CreateInstance(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  CAppCrusherPopup *v7; // rdi
  CAppCrusherPopup *v10; // rax
  CAppCrusherPopup *v11; // rsi
  CAppCrusherPopup *v12; // rbx
  signed int v13; // ebx

  v7 = 0LL;
  *a6 = 0LL;
  v10 = (CAppCrusherPopup *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = 0LL;
  v12 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, 0x40uLL);
    v7 = CAppCrusherPopup::CAppCrusherPopup(v12);
    v12 = 0LL;
    v11 = v7;
  }
  if ( v12 )
    operator delete(v12);
  v13 = v11 == 0LL ? 0x8007000E : 0;
  if ( v11 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64))(*((_QWORD *)v7 + 3) + 24LL))(
            (__int64)v7 + 24,
            0LL,
            a2,
            a3,
            a4);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(CAppCrusherPopup *, GUID *, _QWORD *))v7)(
              v7,
              &GUID_efb51c16_e408_473b_9f7f_ee0ffe8a9888,
              a6);
    (*(void (__fastcall **)(CAppCrusherPopup *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v13;
}
