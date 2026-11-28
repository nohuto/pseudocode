/*
 * XREFs of ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800127C0
 * Callers:
 *     ?BeginInputObservation@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@@Z @ 0x1800114F0 (-BeginInputObservation@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@@Z.c)
 * Callees:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180012A0C (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::SimulateEdgeInput(CEdgeUiInput *this, struct IImmersiveApplication *a2)
{
  char *v2; // rdi
  __int64 v4; // r9
  unsigned int v5; // edx
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  v2 = (char *)this - 24;
  v4 = *((int *)this + 26);
  v5 = -2147467259;
  v6 = dword_18047F2D0[v4];
  if ( (_DWORD)v4 == 3 )
  {
    v6 = 4;
  }
  else if ( (_DWORD)v4 == 2 )
  {
    v6 = 5;
  }
  if ( v6 != -1 && !*((_QWORD *)this + 18) )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 200LL))(a2, &v10);
      v9 = v10;
      v7 = v10;
    }
    else
    {
      v7 = *((_QWORD *)this + 21);
    }
    LOBYTE(v4) = 1;
    return (unsigned int)CEdgeUiInput::_MouseMoveToCornerOrEdge(v2, v6, v7, v4, 1, 1, v9);
  }
  return v5;
}
