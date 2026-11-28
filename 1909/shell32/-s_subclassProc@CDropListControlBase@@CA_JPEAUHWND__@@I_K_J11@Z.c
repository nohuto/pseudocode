/*
 * XREFs of ?s_subclassProc@CDropListControlBase@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1802C0C30
 * Callers:
 *     <none>
 * Callees:
 *     DefSubclassProc @ 0x180048864 (DefSubclassProc.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802C059C (-_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CDropListControlBase::s_subclassProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        CDropListControlBase *dwRefData)
{
  LRESULT v10; // rbx

  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  (*(void (__fastcall **)(CDropListControlBase *))(*(_QWORD *)dwRefData + 8LL))(dwRefData);
  v10 = CDropListControlBase::_SubclassWndProc(dwRefData, hWnd, uMsg, wParam, lParam);
  (*(void (__fastcall **)(CDropListControlBase *))(*(_QWORD *)dwRefData + 16LL))(dwRefData);
  return v10;
}
