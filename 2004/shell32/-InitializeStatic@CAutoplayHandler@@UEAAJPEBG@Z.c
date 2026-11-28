/*
 * XREFs of ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180348F00
 * Callers:
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x180346EF0 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandle.c)
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180348440 (-Initialize@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180348520 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z @ 0x1803489D0 (-InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x18034ACA4 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z @ 0x18034C178 (-_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUIQuerySource@@PEBGPEAU_FILETIME@@@Z @ 0x18034C7B0 (-_GetRegKeyLastWriteTime@@YAJPEAUIQuerySource@@PEBGPEAU_FILETIME@@@Z.c)
 *     ?_InitAction@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x18034CA24 (-_InitAction@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitClsidAndInitCmdLine@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x18034CDFC (-_InitClsidAndInitCmdLine@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitDesktopAppX@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x18034CF10 (-_InitDesktopAppX@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitImmersive@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x18034CF7C (-_InitImmersive@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitImmersiveProperties@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x18034CFE8 (-_InitImmersiveProperties@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitInvokeProgIdAndVerb@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x18034D114 (-_InitInvokeProgIdAndVerb@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitProvider@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x18034D21C (-_InitProvider@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayHandler::InitializeStatic(CAutoplayHandler *this, const unsigned __int16 *a2)
{
  PCWSTR *v3; // r14
  unsigned __int64 v4; // r9
  int HandlerQuerySource; // edi
  struct IQuerySource *v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-28h]
  struct IQuerySource *v9; // [rsp+50h] [rbp+8h] BYREF
  HKEY v10; // [rsp+60h] [rbp+18h] BYREF

  v3 = (PCWSTR *)((char *)this + 16);
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  HandlerQuerySource = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v4, v8, (char **)this + 2);
  if ( HandlerQuerySource >= 0 )
  {
    v9 = 0LL;
    HandlerQuerySource = CAutoplayHandler::_GetHandlerQuerySource(this, &v9, &v10);
    if ( HandlerQuerySource >= 0 )
    {
      v6 = v9;
      if ( !*((_QWORD *)this + 3) )
        HandlerQuerySource = CAutoplayHandler::_InitAction(this, v9);
      if ( HandlerQuerySource >= 0 )
      {
        HandlerQuerySource = CAutoplayHandler::_InitImmersive(this, v6);
        if ( HandlerQuerySource >= 0 )
        {
          HandlerQuerySource = CAutoplayHandler::_InitDesktopAppX(this, v6);
          if ( HandlerQuerySource >= 0 )
          {
            if ( StrCmpW(*v3, L"MSTakeNoAction")
              && StrCmpW(*v3, L"MSPromptEachTime")
              && StrCmpW(*v3, L"MSAutoRun")
              && StrCmpW(*v3, L"MSUseAdvancedStorageOptions") )
            {
              HandlerQuerySource = CAutoplayHandler::_InitProvider(this, v6);
            }
            if ( HandlerQuerySource >= 0 )
            {
              (*(void (__fastcall **)(struct IQuerySource *, PCWSTR, const WCHAR *, char *))(*(_QWORD *)v6 + 32LL))(
                v6,
                *v3,
                L"DefaultIcon",
                (char *)this + 40);
              CAutoplayHandler::_InitInvokeProgIdAndVerb(this, v6);
              CAutoplayHandler::_InitClsidAndInitCmdLine(this, v6);
              CAutoplayHandler::_InitImmersiveProperties(this, v6);
              if ( v10 == HKEY_CURRENT_USER
                && (!*((_QWORD *)this + 6) || !*((_QWORD *)this + 7))
                && (!*((_QWORD *)this + 14) || !*((_QWORD *)this + 15)) )
              {
                HandlerQuerySource = -2147024809;
              }
              if ( HandlerQuerySource >= 0 )
                HandlerQuerySource = _GetRegKeyLastWriteTime(v6, *v3, (struct _FILETIME *)this + 20);
            }
          }
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  }
  return (unsigned int)HandlerQuerySource;
}
