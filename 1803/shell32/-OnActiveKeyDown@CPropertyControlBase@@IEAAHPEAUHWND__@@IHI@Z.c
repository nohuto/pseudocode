/*
 * XREFs of ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z @ 0x180378D88
 * Callers:
 *     ?_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18026301C (-_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180263194 (-_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x1802632CC (-_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18029ED2C (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::OnActiveKeyDown(CPropertyControlBase *this, HWND a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v3 = 0;
  switch ( a3 )
  {
    case 9:
      goto LABEL_5;
    case 13:
      (*(void (__fastcall **)(CPropertyControlBase *, HWND))(*(_QWORD *)this + 64LL))(this, a2);
      v7 = *((_QWORD *)this + 10);
      if ( v7 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL);
      return 1;
    case 27:
      (*(void (__fastcall **)(CPropertyControlBase *, HWND))(*(_QWORD *)this + 72LL))(this, a2);
      v6 = *((_QWORD *)this + 10);
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
      return 1;
    case 117:
LABEL_5:
      (*(void (__fastcall **)(CPropertyControlBase *, HWND))(*(_QWORD *)this + 64LL))(this, a2);
      if ( *((_QWORD *)this + 10) )
      {
        LOBYTE(v3) = GetKeyState(16) >= 0;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 48LL))(*((_QWORD *)this + 10), v3);
      }
      return 1;
  }
  return v3;
}
