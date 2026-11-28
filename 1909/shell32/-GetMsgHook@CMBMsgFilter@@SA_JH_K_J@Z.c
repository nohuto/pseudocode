/*
 * XREFs of ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x18050F4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18003A440 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x18003ABB0 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x18003B8B4 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x180046050 (-Release@CToolBand@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x18050F114 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x180510B90 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x18051133C (-_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z @ 0x1805113B4 (-_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x1805115E0 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 */

LRESULT __fastcall CMBMsgFilter::GetMsgHook(int a1, WPARAM a2, LPARAM a3)
{
  BOOL v6; // ebp
  struct CMBMsgFilter *MessageFilter; // rdi
  int v8; // eax
  unsigned int v9; // ecx
  CMenuBand *v10; // rcx
  __int64 MsgFilterCB; // rax
  struct CMenuBand *v13; // rax
  struct CMenuBand *WindowOwnerPtr; // rax
  unsigned int v15; // r9d
  struct CMenuBand *TopPtr; // rax
  CMBMsgFilter *v17; // rcx
  CToolBand *v18; // rsi
  struct CMenuBand *BottomMostSelected; // rax
  CMenuBand *v20; // rsi
  __int64 v21; // rsi
  CMenuBand *v22; // rax
  CToolBand *v23; // r14
  struct tagVARIANT v24; // [rsp+30h] [rbp-58h] BYREF

  v6 = a2 == 1;
  MessageFilter = GetMessageFilter();
  v8 = *((_DWORD *)MessageFilter + 130);
  if ( (v8 & 0x10) == 0 )
    return CallNextHookEx(*(HHOOK *)MessageFilter, a1, a2, a3);
  v9 = *(_DWORD *)(a3 + 8);
  if ( v9 == 262 )
  {
    if ( (v8 & 8) == 0 )
      return CallNextHookEx(*(HHOOK *)MessageFilter, a1, a2, a3);
    v10 = (CMenuBand *)*((_QWORD *)MessageFilter + 67);
    if ( !v10 )
      return CallNextHookEx(*(HHOOK *)MessageFilter, a1, a2, a3);
    goto LABEL_32;
  }
  if ( (v8 & 2) == 0 || a1 || !v9 )
    return CallNextHookEx(*(HHOOK *)MessageFilter, a1, a2, a3);
  if ( v9 != 16 && (v9 <= 0xFF || v9 > 0x102 && v9 != 260) )
  {
    if ( a2 == 1 && v9 - 512 <= 0xE )
    {
      MsgFilterCB = CMBMsgFilter::_HandleMouseMsgs(MessageFilter, (struct tagMSG *)a3, v6);
LABEL_33:
      v21 = MsgFilterCB;
      goto LABEL_36;
    }
    if ( v9 != g_nMBPopupOpen )
    {
      if ( v9 == g_nMBExecute )
      {
        WindowOwnerPtr = CMBMsgFilter::_GetWindowOwnerPtr(MessageFilter, *(HWND *)a3);
        if ( WindowOwnerPtr )
        {
          v15 = *(_DWORD *)(a3 + 16);
          v24.vt = 0x4000;
          v24.llVal = *(_QWORD *)a3;
          CMenuBand::Exec((struct CMenuBand *)((char *)WindowOwnerPtr + 40), &CLSID_MenuBand, 0x18u, v15, &v24, 0LL);
        }
      }
      return CallNextHookEx(*(HHOOK *)MessageFilter, a1, a2, a3);
    }
    v13 = CMBMsgFilter::_GetWindowOwnerPtr(MessageFilter, *(HWND *)a3);
    if ( v13 )
    {
      v10 = v13;
LABEL_32:
      MsgFilterCB = CMenuBand::GetMsgFilterCB(v10, (struct tagMSG *)a3, v6);
      goto LABEL_33;
    }
    return CallNextHookEx(*(HHOOK *)MessageFilter, a1, a2, a3);
  }
  if ( *(_QWORD *)(a3 + 16) == 121LL
    && GetKeyState(16) < 0
    && !CMBMsgFilter::_GetWindowOwnerPtr(MessageFilter, *(HWND *)a3) )
  {
    TopPtr = CMBMsgFilter::_GetTopPtr(MessageFilter);
    v18 = TopPtr;
    if ( TopPtr )
    {
      if ( !*((_QWORD *)TopPtr + 26) )
        CMBMsgFilter::_DismissMenu(v17, *(HWND *)a3, v6);
      CToolBand::Release(v18);
    }
  }
  BottomMostSelected = CMBMsgFilter::_GetBottomMostSelected(MessageFilter);
  v20 = BottomMostSelected;
  if ( BottomMostSelected
    && !(unsigned int)IUnknown_Exec((char *)BottomMostSelected + 104, &CLSID_MenuBand, 25LL, 0LL, 0LL, 0LL) )
  {
    v10 = v20;
    goto LABEL_32;
  }
  v22 = CMBMsgFilter::_GetTopPtr(MessageFilter);
  v23 = v22;
  if ( !v22 )
    return CallNextHookEx(*(HHOOK *)MessageFilter, a1, a2, a3);
  v21 = CMenuBand::GetMsgFilterCB(v22, (struct tagMSG *)a3, v6);
  CToolBand::Release(v23);
LABEL_36:
  if ( !v21 )
    return CallNextHookEx(*(HHOOK *)MessageFilter, a1, a2, a3);
  return 0LL;
}
