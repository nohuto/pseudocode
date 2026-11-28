/*
 * XREFs of ?MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180011560
 * Callers:
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x1800125EC (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 * Callees:
 *     ?GetListenerHwnd@CEdgeUiInput@@UEAAPEAUHWND__@@XZ @ 0x180028500 (-GetListenerHwnd@CEdgeUiInput@@UEAAPEAUHWND__@@XZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::MouseLeaveOnCornerOrEdge(CEdgeUiManager *this, struct IUnknown *a2)
{
  __int64 v4; // rdi
  int v5; // edi
  HWND v6; // rax
  tagPOINT *v7; // rbx
  HWND v8; // r14
  __int64 x; // rbp
  CEdgeUiInput *v10; // rcx
  HWND (__fastcall *v11)(CEdgeUiInput *__hidden); // rax
  HWND v12; // rax
  int v14; // [rsp+40h] [rbp+8h] BYREF
  int v15; // [rsp+44h] [rbp+Ch]
  tagPOINT Point; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
  v4 = 0LL;
  if ( *((_QWORD *)this + 41) )
  {
    while ( !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*((_QWORD *)this + 40) + 8 * v4), a2) )
    {
      if ( (unsigned __int64)++v4 >= *((_QWORD *)this + 41) )
        goto LABEL_17;
    }
    v5 = 0;
  }
  else
  {
LABEL_17:
    v5 = -2147319765;
  }
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *))a2->Release)(a2);
  if ( v5 >= 0 )
  {
    GetPhysicalCursorPos(&Point);
    v6 = WindowFromPhysicalPoint(Point);
    v14 = 2;
    v7 = (tagPOINT *)&v14;
    v8 = v6;
    v15 = 3;
    while ( 1 )
    {
      x = v7->x;
      v10 = (CEdgeUiInput *)*((_QWORD *)this + x + 21);
      v11 = *(HWND (__fastcall **)(CEdgeUiInput *__hidden))(*(_QWORD *)v10 + 24LL);
      v12 = v11 == CEdgeUiInput::GetListenerHwnd ? CEdgeUiInput::GetListenerHwnd(v10) : (HWND)((__int64 (*)(void))v11)();
      if ( v8 == v12 )
        break;
      v7 = (tagPOINT *)((char *)v7 + 4);
      if ( v7 == &Point )
        return (unsigned int)v5;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + x + 21) + 80LL))(
                           *((_QWORD *)this + x + 21),
                           0LL);
  }
  return (unsigned int)v5;
}
