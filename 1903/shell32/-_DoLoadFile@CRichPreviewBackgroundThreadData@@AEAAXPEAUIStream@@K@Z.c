/*
 * XREFs of ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x180485F94
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180486CD0 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18004F6A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     SHExtCoCreateLocalServerLowIL @ 0x180264304 (SHExtCoCreateLocalServerLowIL.c)
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z @ 0x180366A10 (-AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x180485EDC (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x180486578 (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z @ 0x180486A9C (-_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180486B30 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180486B64 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     CfSetThreadExplicitHydrationMode @ 0x18055D778 (CfSetThreadExplicitHydrationMode.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_DoLoadFile(
        CRichPreviewBackgroundThreadData *this,
        LPSTREAM pStm,
        int a3)
{
  CRichPreviewBackgroundThreadData *v3; // rsi
  HRESULT InterfaceAndReleaseStream; // ebx
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  IUnknown **v11; // rdi
  __int64 v12; // rcx
  const struct _GUID *v13; // rcx
  int Instance; // eax
  IUnknown *v15; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  v3 = this;
  LOBYTE(this) = 1;
  CfSetThreadExplicitHydrationMode(this);
  *((_DWORD *)v3 + 26) = a3;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(pStm, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    if ( !AllowPreviewForItem((struct IShellItem *)ppv) )
    {
      InterfaceAndReleaseStream = -2147467259;
      goto LABEL_19;
    }
    InterfaceAndReleaseStream = CRichPreviewBackgroundThreadData::_ResetProcessingEvent(v3, v7);
    if ( InterfaceAndReleaseStream < 0 )
    {
LABEL_19:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_20;
    }
    v11 = (IUnknown **)((char *)v3 + 112);
    v12 = *((_QWORD *)v3 + 14);
    if ( v12 )
    {
      if ( *((_DWORD *)v3 + 17) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 48LL))(v12);
        IUnknown_SetSite(*v11, 0LL);
        CRichPreviewBackgroundThreadData::_CleanupTempFile(v3);
        *((_DWORD *)v3 + 17) = 0;
      }
    }
    else
    {
      v13 = (const struct _GUID *)((char *)v3 + 72);
      if ( (*((_DWORD *)v3 + 22) & 0x4000000) != 0 )
        Instance = _SHCoCreateInstance(
                     v13,
                     0LL,
                     4u,
                     1,
                     2u,
                     &GUID_8895b1c6_b41f_4c1c_a562_0d564250836f,
                     (LPVOID *)v3 + 14);
      else
        Instance = SHExtCoCreateLocalServerLowIL(v13, (__int64)v8, v9, v10, (LPVOID *)v3 + 14);
      InterfaceAndReleaseStream = Instance;
      if ( Instance >= 0 )
        goto LABEL_13;
      CRichPreviewBackgroundThreadData::_NotifyError(v3, -2147217662);
    }
    if ( InterfaceAndReleaseStream < 0 )
    {
LABEL_17:
      CRichPreviewBackgroundThreadData::_SetProcessingEvent(v3, v8);
      goto LABEL_19;
    }
LABEL_13:
    InterfaceAndReleaseStream = CRichPreviewBackgroundThreadData::_InitializePreviewer(v3, (struct IShellItem *)ppv, v9);
    if ( InterfaceAndReleaseStream < 0 )
    {
      v15 = *v11;
      *v11 = 0LL;
      if ( v15 )
        ((void (__fastcall *)(IUnknown *))v15->lpVtbl->Release)(v15);
    }
    else
    {
      IUnknown_SetSite(
        *v11,
        (IUnknown *)(((unsigned __int64)v3 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64)));
      *((_DWORD *)v3 + 17) = 1;
    }
    goto LABEL_17;
  }
LABEL_20:
  PostMessageW(*((HWND *)v3 + 3), 0x414u, *((unsigned int *)v3 + 26), InterfaceAndReleaseStream);
  CfSetThreadExplicitHydrationMode(0LL);
}
