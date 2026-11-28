/*
 * XREFs of ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x1804134A4
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804140C0 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18003AD48 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHExtCoCreateLocalServerLowIL @ 0x180217148 (SHExtCoCreateLocalServerLowIL.c)
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z @ 0x1802FED50 (-AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x18041340C (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x180413A04 (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z @ 0x180413ED4 (-_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180413F50 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180413F78 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_DoLoadFile(
        CRichPreviewBackgroundThreadData *this,
        LPSTREAM pStm,
        int a3)
{
  HRESULT InterfaceAndReleaseStream; // edi
  const unsigned __int16 *v5; // rdx
  const unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  IUnknown **v9; // rsi
  __int64 v10; // rcx
  const struct _GUID *v11; // rcx
  int Instance; // eax
  IUnknown *v13; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  *((_DWORD *)this + 26) = a3;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(pStm, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    if ( !AllowPreviewForItem((struct IShellItem *)ppv) )
    {
      InterfaceAndReleaseStream = -2147467259;
      goto LABEL_19;
    }
    InterfaceAndReleaseStream = CRichPreviewBackgroundThreadData::_ResetProcessingEvent(this, v5);
    if ( InterfaceAndReleaseStream < 0 )
    {
LABEL_19:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_20;
    }
    v9 = (IUnknown **)((char *)this + 112);
    v10 = *((_QWORD *)this + 14);
    if ( v10 )
    {
      if ( *((_DWORD *)this + 17) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10);
        IUnknown_SetSite(*v9, 0LL);
        CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
        *((_DWORD *)this + 17) = 0;
      }
    }
    else
    {
      v11 = (const struct _GUID *)((char *)this + 72);
      if ( (*((_DWORD *)this + 22) & 0x4000000) != 0 )
        Instance = _SHCoCreateInstance(
                     v11,
                     0LL,
                     4u,
                     1,
                     2,
                     &GUID_8895b1c6_b41f_4c1c_a562_0d564250836f,
                     (LPVOID *)this + 14);
      else
        Instance = SHExtCoCreateLocalServerLowIL(v11, (__int64)v6, v7, v8, (LPVOID *)this + 14);
      InterfaceAndReleaseStream = Instance;
      if ( Instance >= 0 )
        goto LABEL_13;
      CRichPreviewBackgroundThreadData::_NotifyError(this, -2147217662);
    }
    if ( InterfaceAndReleaseStream < 0 )
    {
LABEL_17:
      CRichPreviewBackgroundThreadData::_SetProcessingEvent(this, v6);
      goto LABEL_19;
    }
LABEL_13:
    InterfaceAndReleaseStream = CRichPreviewBackgroundThreadData::_InitializePreviewer(
                                  this,
                                  (struct IShellItem *)ppv,
                                  v7);
    if ( InterfaceAndReleaseStream < 0 )
    {
      v13 = *v9;
      *v9 = 0LL;
      if ( v13 )
        ((void (__fastcall *)(IUnknown *))v13->lpVtbl->Release)(v13);
    }
    else
    {
      IUnknown_SetSite(
        *v9,
        (IUnknown *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      *((_DWORD *)this + 17) = 1;
    }
    goto LABEL_17;
  }
LABEL_20:
  PostMessageW(*((HWND *)this + 3), 0x414u, *((unsigned int *)this + 26), InterfaceAndReleaseStream);
}
