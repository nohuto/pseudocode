/*
 * XREFs of ?s_subclassBaseProc@CDropListControlBase@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1802C1430
 * Callers:
 *     <none>
 * Callees:
 *     DefSubclassProc @ 0x1800A347C (DefSubclassProc.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802C0D24 (-_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CDropListControlBase::s_subclassBaseProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        HWND *dwRefData)
{
  LRESULT v10; // rbx

  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  (*((void (__fastcall **)(HWND *))*dwRefData + 1))(dwRefData);
  v10 = CDropListControlBase::_SubclassBaseWndProc(dwRefData, hWnd, uMsg, wParam, lParam);
  (*((void (__fastcall **)(HWND *))*dwRefData + 2))(dwRefData);
  return v10;
}
