/*
 * XREFs of ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x1800137B0
 * Callers:
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x180012500 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 * Callees:
 *     ?_RehashTable@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1800113AC (-_RehashTable@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180012250 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSi.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIRawTouchProcessor@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180013AA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_180013AA0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIRawTouchProcessor@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180013B10 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180013B10.c)
 *     ??$Make@VCRawTouchProcessor@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRawTouchProcessor@@@12@XZ @ 0x180013B88 (--$Make@VCRawTouchProcessor@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRawTouchProcessor@@@12@X.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x18001679C (-s_LookupEntry@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashP.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023C84 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800436C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z @ 0x180094530 (-_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z.c)
 */

__int64 __fastcall CRawInputProvider::RegisterForRawInput(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  _DWORD *v6; // rbx
  int v7; // edi
  _QWORD *v8; // r15
  unsigned __int128 v9; // rax
  DWORD TickCount; // r13d
  HWND hwndTarget; // rsi
  _DWORD *v12; // rdi
  IUnknown **v13; // r12
  __int64 v14; // rcx
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rbx
  signed int v16; // r15d
  __int64 v17; // r8
  __int64 (__fastcall *v18)(_QWORD, GUID *, __int64); // rax
  signed int Interface; // eax
  void (__fastcall *v20)(_QWORD); // rax
  unsigned int (__fastcall *v21)(__int64, volatile int *); // rax
  unsigned __int64 v23; // rcx
  RAWINPUTDEVICE pRawInputDevices; // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64); // [rsp+90h] [rbp+40h] BYREF
  int v26; // [rsp+A0h] [rbp+50h]
  _DWORD *v27; // [rsp+A8h] [rbp+58h]

  v27 = a4;
  *a4 = 0;
  v26 = *(_DWORD *)(a1 + 48);
  LODWORD(v25) = v26;
  *(_DWORD *)&pRawInputDevices.usUsagePage = v26;
  pRawInputDevices.hwndTarget = 0LL;
  *(_DWORD *)(a1 + 48) = v26 + 1;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&pRawInputDevices.hwndTarget, a2);
  v6 = (_DWORD *)(a1 + 56);
  v7 = 0;
  v8 = (_QWORD *)(a1 + 72);
  TickCount = GetTickCount();
  if ( !*(_QWORD *)(a1 + 72) )
  {
    v23 = *(unsigned int *)(a1 + 60);
    v9 = *(unsigned int *)(a1 + 60) * (unsigned __int128)0x20uLL;
    *v8 = 0LL;
    if ( is_mul_ok(v23, 0x20uLL) )
      v7 = CTLocalAllocPolicy::Alloc((void *)v23, 0x40u, v9, (void **)(a1 + 72));
    else
      v7 = -2147024362;
  }
  hwndTarget = pRawInputDevices.hwndTarget;
  if ( v7 >= 0 )
  {
    *((_QWORD *)&v9 + 1) = *(unsigned int *)(a1 + 60);
    if ( *v6 > *(_DWORD *)(a1 + 60) >> 1 )
    {
      DWORD2(v9) = 2 * DWORD2(v9) - 1;
    }
    else if ( *(_DWORD *)(a1 + 64) <= DWORD2(v9) >> 2 )
    {
      goto LABEL_5;
    }
    v7 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           a1 + 56,
           DWORD2(v9));
LABEL_5:
    if ( v7 >= 0 )
    {
      *(_QWORD *)&v9 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                         *v8,
                         *(unsigned int *)(a1 + 60),
                         &v25);
      v12 = (_DWORD *)v9;
      if ( *(_DWORD *)v9 == 1 )
      {
        v7 = -2147024809;
      }
      else
      {
        if ( *(_DWORD *)v9 == 2 )
          --*(_DWORD *)(a1 + 64);
        *(_DWORD *)(v9 + 4) = v26;
        *(_DWORD *)(v9 + 8) = *(_DWORD *)&pRawInputDevices.usUsagePage;
        *(_DWORD *)(v9 + 12) = a3;
        *(_QWORD *)(v9 + 16) = hwndTarget;
        if ( hwndTarget )
          (*(void (__fastcall **)(HWND))(*(_QWORD *)hwndTarget + 8LL))(hwndTarget);
        v12[6] = TickCount;
        *v12 = 1;
        v7 = 0;
        ++*v6;
        if ( (a3 & 1) != 0 && *(_BYTE *)(a1 + 89) != 1 )
        {
          pRawInputDevices.hwndTarget = *(HWND *)(a1 + 96);
          *(_DWORD *)&pRawInputDevices.usUsagePage = 131073;
          pRawInputDevices.dwFlags = 256;
          if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
            *(_BYTE *)(a1 + 89) = 1;
        }
        if ( (a3 & 2) != 0 && *(_BYTE *)(a1 + 90) != 1 )
        {
          pRawInputDevices.hwndTarget = *(HWND *)(a1 + 96);
          *(_DWORD *)&pRawInputDevices.usUsagePage = 393217;
          pRawInputDevices.dwFlags = 256;
          if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
            *(_BYTE *)(a1 + 90) = 1;
        }
        if ( (a3 & 0xC) != 0 && *(_BYTE *)(a1 + 88) != 1 )
        {
          pRawInputDevices.hwndTarget = *(HWND *)(a1 + 96);
          *(_DWORD *)&pRawInputDevices.usUsagePage = 13;
          pRawInputDevices.dwFlags = 288;
          if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
          {
            v13 = (IUnknown **)(a1 + 80);
            v14 = *(_QWORD *)(a1 + 80);
            if ( v14 )
            {
              *v13 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
            *v13 = 0LL;
            Microsoft::WRL::Details::Make<CRawTouchProcessor,>(&v25);
            v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
            v16 = v25 == 0LL ? 0x8007000E : 0;
            if ( v25 )
            {
              v17 = a1 + 80;
              v18 = **v25;
              if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IRawTouchProcessor>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IRawTouchProcessor>::QueryInterface(
                              v25,
                              &GUID_3b78ef14_8114_48fc_bc7b_c8805cdbf963,
                              v17);
              else
                Interface = v18(v25, &GUID_3b78ef14_8114_48fc_bc7b_c8805cdbf963, v17);
              v16 = Interface;
            }
            if ( v15 )
            {
              v20 = (void (__fastcall *)(_QWORD))(*v15)[2];
              if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IRawTouchProcessor>::Release )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IRawTouchProcessor>::Release(v15);
              else
                v20(v15);
            }
            if ( v16 < 0 )
            {
              CRawInputProvider::_RegisterForUsage((CRawInputProvider *)(a1 - 88), 0xDu, 0, 0x20u, 0);
            }
            else
            {
              IUnknown_SetSite(*v13, (IUnknown *)(a1 - 88));
              *(_BYTE *)(a1 + 88) = 1;
            }
          }
        }
        *v27 = v26;
      }
    }
  }
  if ( hwndTarget )
  {
    v21 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)hwndTarget + 16LL);
    if ( v21 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release(
        (__int64)hwndTarget,
        *((volatile int **)&v9 + 1));
    else
      ((void (__fastcall *)(HWND))v21)(hwndTarget);
  }
  return (unsigned int)v7;
}
