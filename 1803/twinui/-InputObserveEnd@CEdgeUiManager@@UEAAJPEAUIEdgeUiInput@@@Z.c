/*
 * XREFs of ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180011840
 * Callers:
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x1800128D0 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180027510 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::InputObserveEnd(CEdgeUiManager *this, struct IUnknown *a2)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  int v6; // esi
  unsigned __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx

  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
  v4 = 0LL;
  v5 = 0LL;
  if ( *((_QWORD *)this + 41) )
  {
    while ( !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*((_QWORD *)this + 40) + 8 * v5), a2) )
    {
      if ( ++v5 >= *((_QWORD *)this + 41) )
        goto LABEL_18;
    }
    v4 = v5;
    v6 = 0;
  }
  else
  {
LABEL_18:
    v6 = -2147319765;
  }
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *))a2->Release)(a2);
  if ( v6 >= 0 )
  {
    v7 = *((_QWORD *)this + 41);
    if ( v4 < v7 )
    {
      v8 = *((_QWORD *)this + 40);
      v9 = *(_QWORD *)(v8 + 8 * v4);
      if ( v9 )
      {
        *(_QWORD *)(v8 + 8 * v4) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        v7 = *((_QWORD *)this + 41);
      }
      if ( v4 != v7 - 1 )
      {
        memmove(
          (void *)(*((_QWORD *)this + 40) + 8 * v4),
          (const void *)(*((_QWORD *)this + 40) + 8 * v4 + 8),
          8 * (v7 - v4) - 8);
        v7 = *((_QWORD *)this + 41);
      }
      *((_QWORD *)this + 41) = v7 - 1;
    }
    CEdgeUiManager::_LayoutEdgeUiInputs((char *)this - 152, 6LL);
  }
  return (unsigned int)v6;
}
