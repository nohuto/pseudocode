/*
 * XREFs of ?CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x18012D5C4
 * Callers:
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z @ 0x18012CEDC (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CAppCrusherPopup@@QEAA@XZ @ 0x18012D350 (--0CAppCrusherPopup@@QEAA@XZ.c)
 */

__int64 __fastcall CAppCrusherPopup_CreateInstance(
        HWND__ *pImmApp,
        IImmersiveApplication *ptcf,
        unsigned int rcDock,
        const tagRECT *ppv,
        const _GUID *hwndOwner,
        void **pImmApp_0)
{
  __int64 v7; // rbx
  CAppCrusherPopup *v10; // rax
  __int64 v11; // rsi
  CAppCrusherPopup *v12; // rdi
  __int64 v13; // rax
  int v14; // edi

  v7 = 0LL;
  *pImmApp_0 = 0LL;
  v10 = (CAppCrusherPopup *)operator new(0x58uLL, &std::nothrow);
  v11 = 0LL;
  v12 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, sizeof(CAppCrusherPopup));
    CAppCrusherPopup::CAppCrusherPopup(v12);
    v7 = v13;
    v11 = v13;
  }
  if ( v11 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, IImmersiveApplication *, _QWORD, const tagRECT *))(*(_QWORD *)(v7 + 40) + 48LL))(
            v7 + 40,
            0LL,
            ptcf,
            rcDock,
            ppv);
    if ( v14 >= 0 )
      v14 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v7)(
              v7,
              &GUID_efb51c16_e408_473b_9f7f_ee0ffe8a9888,
              pImmApp_0);
  }
  else
  {
    v14 = -2147024882;
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v14;
}
