/*
 * XREFs of ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18001CAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18001CCC4 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::SimulateEdgeInput(CEdgeUiInput *this, struct IImmersiveApplication *a2)
{
  _DWORD *v2; // r9
  char *v3; // rdi
  unsigned int v5; // edx
  unsigned int v6; // ebx
  __int64 v7; // r8
  char v9; // [rsp+20h] [rbp-38h]
  char v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF

  v2 = dword_1804BCC60;
  v3 = (char *)this - 24;
  v5 = -2147467259;
  v6 = dword_1804BCC60[*((int *)this + 26)];
  if ( *((_DWORD *)this + 26) == 3 )
  {
    v6 = 4;
  }
  else if ( *((_DWORD *)this + 26) == 2 )
  {
    v6 = 5;
  }
  if ( v6 != -1 && !*((_QWORD *)this + 18) )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 200LL))(a2, &v12);
      v11 = v12;
      v7 = v12;
    }
    else
    {
      v7 = *((_QWORD *)this + 21);
    }
    v10 = 1;
    LOBYTE(v2) = 1;
    v9 = 1;
    return (unsigned int)CEdgeUiInput::_MouseMoveToCornerOrEdge(v3, v6, v7, v2, v9, v10, v11);
  }
  return v5;
}
