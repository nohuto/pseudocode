/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_4cff4edcaa1f67f6369037c253fce1f9___ @ 0x180012190
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180011F40 (-s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800122B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjec.c)
 *     ?ObservedKeyDown@CEdgeUiInput@@UEAAJI@Z @ 0x1800123E0 (-ObservedKeyDown@CEdgeUiInput@@UEAAJI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_4cff4edcaa1f67f6369037c253fce1f9___(
        __int64 a1,
        CEdgeUiInput *a2,
        __int64 a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, CEdgeUiInput **); // rcx
  __int64 (__fastcall *v5)(_QWORD, GUID *, CEdgeUiInput **); // rax
  int v6; // eax
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(CEdgeUiInput *__hidden, unsigned int); // rax
  CEdgeUiInput *v9; // rcx
  CEdgeUiInput *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  if ( (*(_BYTE *)(a3 + 4) & 2) != 0 && **(_DWORD **)a1 - *(_DWORD *)(a3 + 16) > 0 )
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, CEdgeUiInput **))(a3 + 8);
    v11 = 0LL;
    v5 = **v4;
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::QueryInterface )
      v6 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::QueryInterface(
             v4,
             &GUID_99a79705_bfc0_4c43_be58_a929322ee203,
             &v11);
    else
      v6 = v5(v4, &GUID_99a79705_bfc0_4c43_be58_a929322ee203, &v11);
    if ( v6 >= 0 )
    {
      v7 = ***(unsigned __int16 ***)(a1 + 8);
      v8 = *(__int64 (__fastcall **)(CEdgeUiInput *__hidden, unsigned int))(*(_QWORD *)v11 + 24LL);
      if ( v8 == CEdgeUiInput::ObservedKeyDown )
        CEdgeUiInput::ObservedKeyDown(v11, v7);
      else
        v8(v11, v7);
    }
    v9 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(CEdgeUiInput *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return 1LL;
}
