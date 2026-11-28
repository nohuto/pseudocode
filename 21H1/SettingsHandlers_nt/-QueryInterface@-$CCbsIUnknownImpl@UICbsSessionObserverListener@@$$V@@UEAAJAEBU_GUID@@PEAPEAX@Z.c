/*
 * XREFs of ?QueryInterface@?$CCbsIUnknownImpl@UICbsSessionObserverListener@@$$V@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173450
 * Callers:
 *     ?QueryInterface@?$CCbsIUnknownImpl@UICbsSessionObserverListener@@$$V@@$4PPPPPPPM@A@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801735E0 (-QueryInterface@-$CCbsIUnknownImpl@UICbsSessionObserverListener@@$$V@@$4PPPPPPPM@A@EAAJAEBU_GUID.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCbsIUnknownImpl<ICbsSessionObserverListener,>::QueryInterface(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _QWORD *v5; // r9
  __int64 v6; // rax
  _QWORD *v7; // rdi
  char *v8; // rdi
  __int64 v9; // rcx

  v3 = 0;
  if ( a3 )
  {
    *a3 = 0LL;
    if ( *(_QWORD *)&IID_IUnknown.Data1 == *a2 && *(_QWORD *)IID_IUnknown.Data4 == a2[1] )
    {
      v5 = (_QWORD *)(a1 - 32);
      if ( a1 == 32 )
        return (*(unsigned int (__fastcall **)(_QWORD *))(*v5 + 24LL))(v5);
      v6 = *(_QWORD *)(a1 - 24);
      v7 = (_QWORD *)(a1 - 24);
    }
    else
    {
      v5 = (_QWORD *)(a1 - 32);
      if ( *(_QWORD *)&GUID_e3afd5fd_3b03_453d_91ce_ebbda9b8bea1.Data1 != *a2
        || *(_QWORD *)GUID_e3afd5fd_3b03_453d_91ce_ebbda9b8bea1.Data4 != a2[1] )
      {
        v8 = 0LL;
LABEL_13:
        if ( v8 )
        {
          v9 = a1 - 24 + *(int *)(*(_QWORD *)(a1 - 24) + 4LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
          *a3 = v8;
          return v3;
        }
        return (*(unsigned int (__fastcall **)(_QWORD *))(*v5 + 24LL))(v5);
      }
      if ( a1 == 32 )
        return (*(unsigned int (__fastcall **)(_QWORD *))(*v5 + 24LL))(v5);
      v6 = v5[1];
      v7 = v5 + 1;
    }
    v8 = (char *)v7 + *(int *)(v6 + 4);
    goto LABEL_13;
  }
  return (unsigned int)-2147467261;
}
