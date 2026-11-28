/*
 * XREFs of ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x1800121B8
 * Callers:
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x180011D50 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180011F10 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1801F78C8 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiInput::_RegisterRawInput(CEdgeUiInput *this, char a2)
{
  IUnknown *v4; // rcx
  _DWORD *v5; // rsi
  __int64 v6; // rax
  __int64 *v7; // rcx
  __int64 *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 149) != a2 )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 2);
    v8 = 0LL;
    if ( IUnknown_QueryService(
           v4,
           (const GUID *const)&SID_ImmersiveRawInputProvider,
           &GUID_c1235996_b084_4af2_8663_28f19352097e,
           (void **)&v8) >= 0 )
    {
      v5 = (_DWORD *)((char *)this + 156);
      v6 = *v8;
      if ( a2 )
      {
        if ( (*(int (__fastcall **)(__int64 *, CEdgeUiInput *, __int64, char *))(v6 + 24))(
               v8,
               this,
               15LL,
               (char *)this + 156) >= 0 )
          *((_BYTE *)this + 149) = a2;
      }
      else if ( (*(int (__fastcall **)(__int64 *, _QWORD))(v6 + 32))(v8, (unsigned int)*v5) >= 0 )
      {
        *v5 = 0;
        *((_BYTE *)this + 149) = 0;
      }
    }
    v7 = v8;
    if ( v8 )
    {
      v8 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
    }
  }
}
