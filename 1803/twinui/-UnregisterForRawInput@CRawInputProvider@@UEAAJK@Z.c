/*
 * XREFs of ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180013540
 * Callers:
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x180012500 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180012250 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSi.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x18001679C (-s_LookupEntry@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashP.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800436C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_676722c7bee67ea2bd07aa9a61e9a969___ @ 0x1802DD47C (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1802DD47C.c)
 */

__int64 __fastcall CRawInputProvider::UnregisterForRawInput(CRawInputProvider *this, int a2)
{
  int v3; // esi
  __int64 v4; // rax
  __int64 v5; // rcx
  void (*v6)(void); // rax
  int v7; // eax
  unsigned int v8; // edi
  _DWORD *v9; // rdx
  int v10; // eax
  unsigned int v11; // edi
  _DWORD *v12; // rdx
  int v13; // eax
  unsigned int v14; // edi
  _DWORD *v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v18; // kr00_8
  RAWINPUTDEVICE pRawInputDevices; // [rsp+20h] [rbp-10h] BYREF
  char v20; // [rsp+70h] [rbp+40h] BYREF
  int v21; // [rsp+78h] [rbp+48h] BYREF
  int v22; // [rsp+80h] [rbp+50h] BYREF

  v21 = a2;
  v3 = 0;
  if ( !*((_QWORD *)this + 9) )
  {
    v18 = *((unsigned int *)this + 15);
    *((_QWORD *)this + 9) = 0LL;
    if ( is_mul_ok(v18, 0x20uLL) )
      v3 = CTLocalAllocPolicy::Alloc(this, 0x40u, 32 * v18, (void **)this + 9);
    else
      v3 = -2147024362;
  }
  if ( v3 >= 0 )
  {
    v4 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           *((_QWORD *)this + 9),
           *((unsigned int *)this + 15),
           &v21);
    if ( *(_DWORD *)v4 == 1 )
    {
      *(_DWORD *)v4 = 2;
      v5 = *(_QWORD *)(v4 + 16);
      if ( v5 )
      {
        *(_QWORD *)(v4 + 16) = 0LL;
        v6 = *(void (**)(void))(*(_QWORD *)v5 + 16LL);
        if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release(
            v5,
            (volatile int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release);
        else
          v6();
      }
      ++*((_DWORD *)this + 16);
      v3 = 0;
      --*((_DWORD *)this + 14);
    }
    else
    {
      v3 = -2147319765;
    }
  }
  if ( *((_BYTE *)this + 89) )
  {
    v22 = 1;
    *(_QWORD *)&pRawInputDevices.usUsagePage = &v22;
    pRawInputDevices.hwndTarget = (HWND)&v20;
    v7 = 1;
    v20 = 0;
    if ( !*((_QWORD *)this + 9) )
      goto LABEL_51;
    v8 = 0;
    do
    {
      if ( v8 >= *((_DWORD *)this + 15) )
        break;
      v9 = (_DWORD *)(*((_QWORD *)this + 9) + 32LL * v8);
      if ( *v9 == 1 )
        v7 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_676722c7bee67ea2bd07aa9a61e9a969___(
               &pRawInputDevices,
               v9 + 1,
               v9 + 2);
      ++v8;
    }
    while ( v7 );
    if ( !v20 )
    {
LABEL_51:
      if ( *((_BYTE *)this + 89) )
      {
        *(_DWORD *)&pRawInputDevices.usUsagePage = 131073;
        pRawInputDevices.dwFlags = 1;
        pRawInputDevices.hwndTarget = 0LL;
        if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
          *((_BYTE *)this + 89) = 0;
      }
    }
  }
  if ( *((_BYTE *)this + 90) )
  {
    v22 = 2;
    *(_QWORD *)&pRawInputDevices.usUsagePage = &v22;
    pRawInputDevices.hwndTarget = (HWND)&v20;
    v10 = 1;
    v20 = 0;
    if ( !*((_QWORD *)this + 9) )
      goto LABEL_52;
    v11 = 0;
    do
    {
      if ( v11 >= *((_DWORD *)this + 15) )
        break;
      v12 = (_DWORD *)(*((_QWORD *)this + 9) + 32LL * v11);
      if ( *v12 == 1 )
        v10 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_676722c7bee67ea2bd07aa9a61e9a969___(
                &pRawInputDevices,
                v12 + 1,
                v12 + 2);
      ++v11;
    }
    while ( v10 );
    if ( !v20 )
    {
LABEL_52:
      if ( *((_BYTE *)this + 90) )
      {
        *(_DWORD *)&pRawInputDevices.usUsagePage = 393217;
        pRawInputDevices.dwFlags = 1;
        pRawInputDevices.hwndTarget = 0LL;
        if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
          *((_BYTE *)this + 90) = 0;
      }
    }
  }
  if ( *((_BYTE *)this + 88) )
  {
    v22 = 12;
    *(_QWORD *)&pRawInputDevices.usUsagePage = &v22;
    pRawInputDevices.hwndTarget = (HWND)&v20;
    v13 = 1;
    v20 = 0;
    if ( !*((_QWORD *)this + 9) )
      goto LABEL_53;
    v14 = 0;
    do
    {
      if ( v14 >= *((_DWORD *)this + 15) )
        break;
      v15 = (_DWORD *)(*((_QWORD *)this + 9) + 32LL * v14);
      if ( *v15 == 1 )
        v13 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_676722c7bee67ea2bd07aa9a61e9a969___(
                &pRawInputDevices,
                v15 + 1,
                v15 + 2);
      ++v14;
    }
    while ( v13 );
    if ( !v20 )
    {
LABEL_53:
      if ( *((_BYTE *)this + 88) )
      {
        *(_DWORD *)&pRawInputDevices.usUsagePage = 13;
        pRawInputDevices.dwFlags = 33;
        pRawInputDevices.hwndTarget = 0LL;
        if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
        {
          v16 = *((_QWORD *)this + 10);
          if ( v16 )
          {
            *((_QWORD *)this + 10) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          *((_BYTE *)this + 88) = 0;
        }
      }
    }
  }
  return (unsigned int)v3;
}
