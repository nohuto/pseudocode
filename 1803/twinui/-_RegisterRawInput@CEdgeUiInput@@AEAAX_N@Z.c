/*
 * XREFs of ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x180012500
 * Callers:
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x1800128D0 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180012A0C (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180094704 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 * Callees:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180013540 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x1800137B0 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiInput::_RegisterRawInput(CEdgeUiInput *this, char a2)
{
  IUnknown *v4; // rcx
  _DWORD *v5; // rsi
  __int64 v6; // rax
  __int64 (__fastcall *v7)(CRawInputProvider *, CEdgeUiInput *, __int64, char *); // rax
  char *v8; // r9
  int v9; // eax
  CRawInputProvider *v10; // rcx
  __int64 (__fastcall *v11)(CRawInputProvider *__hidden, unsigned int); // rax
  __int64 v12; // rdx
  int v13; // eax
  CRawInputProvider *v14; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 149) != a2 )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 2);
    v14 = 0LL;
    if ( IUnknown_QueryService(
           v4,
           (const GUID *const)&SID_ImmersiveRawInputProvider,
           &GUID_c1235996_b084_4af2_8663_28f19352097e,
           (void **)&v14) >= 0 )
    {
      v5 = (_DWORD *)((char *)this + 156);
      v6 = *(_QWORD *)v14;
      if ( a2 )
      {
        v7 = *(__int64 (__fastcall **)(CRawInputProvider *, CEdgeUiInput *, __int64, char *))(v6 + 24);
        v8 = (char *)this + 156;
        if ( (char *)v7 == (char *)CRawInputProvider::RegisterForRawInput )
          v9 = CRawInputProvider::RegisterForRawInput(v14, this, 15LL, v8);
        else
          v9 = v7(v14, this, 15LL, v8);
        if ( v9 >= 0 )
          *((_BYTE *)this + 149) = a2;
      }
      else
      {
        v11 = *(__int64 (__fastcall **)(CRawInputProvider *__hidden, unsigned int))(v6 + 32);
        v12 = (unsigned int)*v5;
        if ( v11 == CRawInputProvider::UnregisterForRawInput )
          v13 = CRawInputProvider::UnregisterForRawInput(v14, v12);
        else
          v13 = v11(v14, v12);
        if ( v13 >= 0 )
        {
          *v5 = 0;
          *((_BYTE *)this + 149) = 0;
        }
      }
    }
    v10 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(CRawInputProvider *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
}
