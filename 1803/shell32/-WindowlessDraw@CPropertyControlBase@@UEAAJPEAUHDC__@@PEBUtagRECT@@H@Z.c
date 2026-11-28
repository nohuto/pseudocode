/*
 * XREFs of ?WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180016AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180016D90 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::WindowlessDraw(COLORREF *this, HDC a2, const struct tagRECT *a3, int a4)
{
  COLORREF v8; // edx
  COLORREF v9; // edi
  void *v10; // rdx
  HGDIOBJ v11; // rsi
  CIconListControl *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 (__usercall *v15)@<rax>(CIconListControl *__hidden@<rcx>, HDC@<rdx>, struct tagRECT *@<r8>, int@<r9d>, int); // rax
  unsigned int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // ebp
  struct tagRECT v20; // [rsp+30h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McTemplateU0(this, &Properties_BaseControl_WindowlessDraw_Start);
  v8 = this[30];
  v9 = -1;
  if ( v8 != -1879048193 )
    v9 = SetTextColor(a2, v8);
  v10 = (void *)*((_QWORD *)this + 19);
  v11 = 0LL;
  if ( v10 )
    v11 = SelectObject(a2, v10);
  v12 = (CIconListControl *)(this - 18);
  v13 = *((_QWORD *)this - 9);
  v20 = *a3;
  v14 = a4 & 0xFFFFFFF9;
  v15 = *(__int64 (__usercall **)@<rax>(CIconListControl *__hidden@<rcx>, HDC@<rdx>, struct tagRECT *@<r8>, int@<r9d>, int))(v13 + 80);
  if ( v15 == CIconListControl::v_DrawContent )
    v16 = CIconListControl::v_DrawContent(v12, a2, &v20, v14, 0);
  else
    v16 = ((__int64 (__fastcall *)(CIconListControl *, HDC, struct tagRECT *, __int64))v15)(v12, a2, &v20, v14);
  v18 = v16;
  if ( v11 )
    SelectObject(a2, v11);
  if ( v9 != -1879048193 )
    SetTextColor(a2, v9);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McTemplateU0(v17, &Properties_BaseControl_WindowlessDraw_Stop);
  return v18;
}
