/*
 * XREFs of ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x180074BBC
 * Callers:
 *     ?UIActivateVF@CDUIViewFrame@@UEAAJIW4VIEWREASONTOACTIVATE@@@Z @ 0x180074D90 (-UIActivateVF@CDUIViewFrame@@UEAAJIW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180075670 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x180074CFC (-_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?_RedrawFrame@CDUIViewFrame@@AEAAXXZ @ 0x1800752EC (-_RedrawFrame@CDUIViewFrame@@AEAAXXZ.c)
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x18007A9A0 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_PerformPendingActivate(__int64 a1, unsigned int a2)
{
  int v2; // edi
  unsigned int v5; // esi
  unsigned int v6; // edi
  HWND Focus; // rbp
  BOOL v8; // eax
  CDefView *v9; // rcx
  __int64 (__fastcall *v10)(CDefView *__hidden, unsigned int); // rax
  int v11; // eax

  v2 = 0;
  if ( *(_DWORD *)(a1 + 200) )
  {
    v5 = *(_DWORD *)(a1 + 196);
    v6 = v5;
    Focus = GetFocus();
    v8 = IsChild(*(HWND *)(a1 + 88), Focus) && !IsChild(*(HWND *)(a1 + 136), Focus);
    if ( v5 == 2 && v8 || !*(_QWORD *)(a1 + 144) )
      v6 = 1;
    *(_DWORD *)(a1 + 200) = 0;
    v9 = *(CDefView **)(a1 + 128);
    if ( v9 )
    {
      v10 = *(__int64 (__fastcall **)(CDefView *__hidden, unsigned int))(*(_QWORD *)v9 + 56LL);
      if ( v10 == CDefView::UIActivate )
        v11 = CDefView::UIActivate(v9, v6);
      else
        v11 = v10(v9, v6);
      v2 = v11;
    }
    else
    {
      v2 = -2147467259;
    }
    if ( *(_QWORD *)(a1 + 144) )
      SetWindowPos(*(HWND *)(a1 + 136), 0LL, 0, 0, 0, 0, 0x43u);
    if ( v5 == 2 && v2 >= 0 )
    {
      CDUIViewFrame::_FixUpKeyboardFocus(a1, a2);
      CDUIViewFrame::_RedrawFrame((CDUIViewFrame *)a1);
    }
  }
  return (unsigned int)v2;
}
