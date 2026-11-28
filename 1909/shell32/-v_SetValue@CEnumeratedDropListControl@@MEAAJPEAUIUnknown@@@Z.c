/*
 * XREFs of ?v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z @ 0x1802C2630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x1802C0204 (-_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 *     ?_SetIndex@CDropListControlBase@@IEAAJHI@Z @ 0x1802C03E0 (-_SetIndex@CDropListControlBase@@IEAAJHI@Z.c)
 *     ?v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z @ 0x1802C2520 (-v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CEnumeratedDropListControl::v_SetValue(CEnumeratedDropListControl *this, struct IUnknown *a2)
{
  int v4; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  int v6; // eax
  struct IFilterCondition *v8; // [rsp+20h] [rbp-18h] BYREF

  v4 = 1;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    v8 = 0LL;
    if ( ((int (__fastcall *)(struct IUnknown *, GUID *, struct IFilterCondition **))lpVtbl->QueryInterface)(
           a2,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v8) < 0 )
      v6 = CDropListControlBase::v_SetValue(this, a2);
    else
      v6 = CEnumeratedDropListControl::_SetFilterCondition(this, v8);
    v4 = v6;
    if ( v8 )
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v4 < 0 )
      CDropListControlBase::_SetIndex(this, 0, 0);
  }
  *((_DWORD *)this + 24) = 0;
  return (unsigned int)v4;
}
