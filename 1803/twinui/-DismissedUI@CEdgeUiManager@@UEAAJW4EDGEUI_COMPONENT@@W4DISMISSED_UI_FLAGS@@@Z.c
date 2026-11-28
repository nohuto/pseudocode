/*
 * XREFs of ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x180027240
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180012DF0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180012250 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSi.c)
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x1800128D0 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180027000 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::DismissedUI(_QWORD *a1, int a2, int a3)
{
  int v3; // edi
  unsigned int v5; // ebx
  unsigned __int64 v6; // r15
  int (__fastcall ****v8)(_QWORD, GUID *, __int64 *); // r13
  int v9; // esi
  unsigned __int64 v10; // r14
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // r12
  int (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall **v13)(_QWORD, GUID *, __int64 *); // rax
  void (*v14)(void); // rax
  void (*v15)(void); // rax
  bool v16; // zf
  __int64 v17; // rcx
  __int64 (__fastcall *v18)(__int64, char); // rax
  __int64 v20; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21[8]; // [rsp+28h] [rbp-40h] BYREF
  int v24; // [rsp+88h] [rbp+20h]

  v3 = -1;
  v5 = 0;
  v6 = 0LL;
  while ( v6 < a1[43] )
  {
    v8 = (int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 23);
    v9 = -1;
    v10 = 0LL;
    v11 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1[42] + 8 * v6);
    while ( 1 )
    {
      v12 = *v8;
      if ( *v8 && v11 )
      {
        if ( v12 == (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v11 )
          break;
        v13 = *v12;
        v21[0] = 0LL;
        v20 = 0LL;
        if ( (*v13)(v12, &GUID_00000000_0000_0000_c000_000000000046, v21) >= 0 )
        {
          v24 = (**v11)(v11, &GUID_00000000_0000_0000_c000_000000000046, &v20);
          if ( v24 >= 0 )
          {
            v14 = *(void (**)(void))(*(_QWORD *)v20 + 16LL);
            if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release(
                v20,
                (volatile int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release);
            else
              v14();
          }
          v15 = *(void (**)(void))(*(_QWORD *)v21[0] + 16LL);
          if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release(
              v21[0],
              (volatile int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release);
          else
            v15();
          if ( v24 >= 0 && v21[0] == v20 )
            break;
        }
      }
      ++v10;
      ++v8;
      if ( v10 >= 9 )
        goto LABEL_21;
    }
    v9 = v10;
LABEL_21:
    switch ( a2 )
    {
      case 0:
        if ( ((v9 - 4) & 0xFFFFFFFD) == 0 )
          v3 = v9;
        break;
      case 3:
        v16 = v9 == 3;
LABEL_24:
        if ( !v16 )
          v9 = v3;
        v3 = v9;
        break;
      case 4:
        v16 = v9 == 2;
        goto LABEL_24;
    }
    ++v6;
    if ( v3 != -1 )
      break;
  }
  if ( v3 == -1 )
  {
    CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)a1);
  }
  else
  {
    v17 = a1[v3 + 23];
    v18 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v17 + 72LL);
    if ( v18 == CEdgeUiInput::DismissedUI )
      return (unsigned int)CEdgeUiInput::DismissedUI(v17, a3);
    else
      return (unsigned int)v18(v17, a3);
  }
  return v5;
}
