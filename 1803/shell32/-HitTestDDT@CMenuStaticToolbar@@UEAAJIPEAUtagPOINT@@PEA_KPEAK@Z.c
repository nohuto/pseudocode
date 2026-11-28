/*
 * XREFs of ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x1804ABFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1800A1360 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x1800A1C18 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800A3CC4 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1804972DC (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1804A24F4 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x1804A52D4 (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z @ 0x1804AC3C8 (-_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::HitTestDDT(
        CMenuStaticToolbar *this,
        int a2,
        WPARAM *a3,
        unsigned __int64 *a4,
        unsigned int *a5)
{
  int v5; // ebx
  int v8; // edx
  struct CMBMsgFilter *MessageFilter; // rax
  UINT v10; // edx
  WPARAM v11; // r8
  int ButtonCmd; // eax
  unsigned __int64 v13; // rbp
  struct CMenuStaticToolbar::CMenuStaticData *v14; // rax
  HWND v15; // rcx
  const struct _GUID *v16; // r8
  LRESULT v17; // rbx
  __int64 v18; // rax
  struct CMBMsgFilter *v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  WPARAM wParam; // [rsp+20h] [rbp-48h] BYREF
  LPARAM lParam; // [rsp+28h] [rbp-40h] BYREF

  LOWORD(v5) = 0;
  if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this - 11) + 272LL) + 72LL) &= ~2u;
        CMenuToolbarBase::_SetTimer((HWND *)this - 16, 32777);
        MessageFilter = GetMessageFilter();
        v10 = 1096;
        *((_DWORD *)MessageFilter + 130) &= ~1u;
        v11 = -1LL;
        *((_DWORD *)this + 51) = -1;
LABEL_13:
        SendMessageW(*((HWND *)this - 14), v10, v11, 0LL);
      }
    }
    else
    {
      *a5 = 0;
      wParam = *a3;
      if ( WindowFromPoint((POINT)wParam) != *((HWND *)this + 23) )
      {
        if ( (unsigned int)SendMessageW(*((HWND *)this - 14), 0x451u, (WPARAM)&wParam, (LPARAM)&lParam) )
          return 0LL;
        ButtonCmd = GetButtonCmd(*((HWND *)this - 14), lParam);
        v13 = ButtonCmd;
        v14 = CMenuStaticToolbar::_IDToData((CMenuStaticToolbar *)((char *)this - 128), ButtonCmd);
        if ( v14 )
          v5 = *((_DWORD *)v14 + 2);
        if ( (v5 & 0x1044) == 0 || (_DWORD)lParam == *((_DWORD *)this + 51) )
          return 0LL;
        *a4 = v13;
        CMenuBand::SetTracked(*((CMenuBand **)this - 11), (HWND *)this - 16);
        v15 = (HWND)*((_QWORD *)this - 14);
        *((_DWORD *)this + 51) = lParam;
        SetTimer(v15, 0x8002uLL, 0x3E8u, 0LL);
        IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this - 11) + 8LL), 5u, v16);
        v17 = SendMessageW(*((HWND *)this - 14), 0x449u, 0LL, 0LL);
        SendMessageW(*((HWND *)this - 14), 0x448u, *((int *)this + 51), 0LL);
        v11 = v17;
        v10 = 1097;
        goto LABEL_13;
      }
      *a4 = 4294934530LL;
    }
    return 0LL;
  }
  v18 = *((_QWORD *)this - 11);
  if ( (*(_BYTE *)(v18 + 304) & 2) == 0 )
  {
    *(_DWORD *)(*(_QWORD *)(v18 + 272) + 72LL) |= 2u;
    v19 = GetMessageFilter();
    *((_DWORD *)v19 + 130) |= 1u;
    v20 = *(_QWORD *)(*((_QWORD *)this - 11) + 208LL);
    if ( v20 )
    {
      v21 = *(_DWORD *)(v20 + 120);
      if ( (v21 & 0x10000) != 0 )
      {
        *(_DWORD *)(v20 + 120) = v21 & 0xFFFEFFFF;
        CMenuBand::ResizeMenuBar(*((CMenuBand **)this - 11));
      }
    }
    return 0LL;
  }
  return 1LL;
}
