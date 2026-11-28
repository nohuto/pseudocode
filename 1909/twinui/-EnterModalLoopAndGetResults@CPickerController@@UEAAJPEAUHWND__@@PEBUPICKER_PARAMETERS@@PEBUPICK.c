/*
 * XREFs of ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180334F90
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E5B0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008C2A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEve.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qq @ 0x1801CC450 (McTemplateU0qq.c)
 *     ??0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z @ 0x180333EE8 (--0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z.c)
 *     ?_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z @ 0x180339E04 (-_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z.c)
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x180339EDC (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x18033A5DC (-_ModalComplete@CPickerController@@AEAAXXZ.c)
 *     ?Initialize@CPickerSQM@@QEAAXPEBUPICKER_CALLER_INFORMATION@@PEBUPICKER_PARAMETERS@@@Z @ 0x180354628 (-Initialize@CPickerSQM@@QEAAXPEBUPICKER_CALLER_INFORMATION@@PEBUPICKER_PARAMETERS@@@Z.c)
 *     ?ReportSQM@CPickerSQM@@QEAAXXZ @ 0x180354A3C (-ReportSQM@CPickerSQM@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::EnterModalLoopAndGetResults(
        CPickerController *this,
        HWND a2,
        const struct PICKER_PARAMETERS *a3,
        const struct PICKER_CALLER_INFORMATION *a4,
        struct PICKER_RESULTS *a5)
{
  struct PICKER_RESULTS *v8; // r12
  void *v9; // rax
  struct IObjectArray *v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  __int64 v13; // rdx
  void *v14; // rcx
  const unsigned __int16 *v15; // r8
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  void *v18; // rcx
  const unsigned __int16 *v19; // r8
  char *v20; // rsi
  __int64 v21; // rcx
  int Results; // ebx
  CPickerController *v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-48h]
  struct IObjectArray *v26; // [rsp+70h] [rbp+8h] BYREF

  v8 = a5;
  *(_QWORD *)a5 = 0LL;
  *((_QWORD *)v8 + 1) = 0LL;
  *((_QWORD *)v8 + 2) = 0LL;
  *((_QWORD *)this + 62) = a2;
  *((_QWORD *)this + 30) = a3;
  v26 = 0LL;
  v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v9 )
  {
    v10 = (struct IObjectArray *)CTouchViewPerfTrackCallback::CTouchViewPerfTrackCallback(
                                   (__int64)v9,
                                   *(_DWORD *)a3,
                                   *((_DWORD *)a3 + 1));
    v26 = v10;
  }
  v26 = 0LL;
  v11 = *((_QWORD *)this + 66);
  *((_QWORD *)this + 66) = v10;
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>::Release(
      v11,
      (volatile int *)v10);
  v12 = -1LL;
  if ( *((_QWORD *)a4 + 3) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 160);
    *((_QWORD *)this + 21) = -1LL;
    *((_QWORD *)this + 22) = -1LL;
    v15 = (const unsigned __int16 *)*((_QWORD *)a4 + 3);
    v16 = -1LL;
    do
      ++v16;
    while ( v15[v16] );
    _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v15, v16, v25, (void **)this + 20);
  }
  if ( *((_QWORD *)a4 + 4) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 792);
    *((_QWORD *)this + 100) = -1LL;
    *((_QWORD *)this + 101) = -1LL;
    v19 = (const unsigned __int16 *)*((_QWORD *)a4 + 4);
    do
      ++v12;
    while ( v19[v12] );
    _AllocStringWorker<CTCoAllocPolicy>(v18, v17, v19, v12, v25, (void **)this + 99);
  }
  CPickerSQM::Initialize((CPickerController *)((char *)this + 272), a4, a3);
  v20 = (char *)this - 16;
  Results = CPickerController::_Initialize((CPickerController *)((char *)this - 16), a4);
  if ( Results >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0qq(
        v21,
        &Picker_PickerLaunched_Info,
        **((unsigned int **)this + 30),
        *(_DWORD *)(*((_QWORD *)this + 30) + 4LL));
    Results = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v20 + 104LL))((char *)this - 16);
    if ( Results >= 0 )
    {
      if ( !*((_BYTE *)this + 252) )
        Results = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v20 + 112LL))((char *)this - 16);
      *((_BYTE *)this + 488) = 0;
      if ( Results >= 0 && (!*((_BYTE *)this + 252) || **((_DWORD **)this + 30) == 3) )
      {
        v26 = 0LL;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v26);
        Results = (*(__int64 (__fastcall **)(char *, GUID *, struct IObjectArray **))(*(_QWORD *)v20 + 200LL))(
                    (char *)this - 16,
                    &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                    &v26);
        if ( Results < 0 )
        {
          if ( **((_DWORD **)this + 30) == 3 && Results == -2147024875 )
            Results = 1;
        }
        else
        {
          Results = CPickerController::_GetResults(v23, v26, v8);
        }
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v26);
      }
      (*(void (__fastcall **)(char *, struct PICKER_RESULTS *))(*(_QWORD *)v20 + 240LL))((char *)this - 16, v8);
      CPickerController::_ModalComplete((CPickerController *)((char *)this - 16));
    }
  }
  CPickerSQM::ReportSQM((CPickerController *)((char *)this + 272));
  *((_QWORD *)this + 62) = 0LL;
  return (unsigned int)Results;
}
