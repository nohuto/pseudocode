/*
 * XREFs of ?QueryInterface@?$CCbsIUnknownImpl@UICbsSessionObserverListener@@$$V@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801AA318
 * Callers:
 *     ?QueryInterface@?$CCbsIUnknownImpl@UICbsSessionObserverListener@@$$V@@$4PPPPPPPM@A@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A3950 (-QueryInterface@-$CCbsIUnknownImpl@UICbsSessionObserverListener@@$$V@@$4PPPPPPPM@A@EAAJAEBU_GUID.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCbsIUnknownImpl<ICbsSessionObserverListener,>::QueryInterface(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  _QWORD *v6; // r9
  __int64 v7; // rax
  _QWORD *v8; // rdi
  __int64 v9; // rax
  char *v10; // rdi
  __int64 v11; // rcx

  v3 = 0;
  if ( a3 )
  {
    *a3 = 0LL;
    v5 = *(_QWORD *)&IID_IUnknown.Data1 - *a2;
    if ( *(_QWORD *)&IID_IUnknown.Data1 == *a2 )
      v5 = *(_QWORD *)IID_IUnknown.Data4 - a2[1];
    v6 = (_QWORD *)(a1 - 32);
    if ( v5 )
    {
      v9 = *(_QWORD *)&GUID_e3afd5fd_3b03_453d_91ce_ebbda9b8bea1.Data1 - *a2;
      if ( *(_QWORD *)&GUID_e3afd5fd_3b03_453d_91ce_ebbda9b8bea1.Data1 == *a2 )
        v9 = *(_QWORD *)GUID_e3afd5fd_3b03_453d_91ce_ebbda9b8bea1.Data4 - a2[1];
      if ( v9 )
      {
        v10 = 0LL;
LABEL_15:
        if ( v10 )
        {
          v11 = a1 - 24 + *(int *)(*(_QWORD *)(a1 - 24) + 4LL);
          (*(void (__fastcall **)(__int64, _QWORD *, _QWORD *, _QWORD *))(*(_QWORD *)v11 + 8LL))(v11, a2, a3, v6);
          *a3 = v10;
          return v3;
        }
        return (*(unsigned int (__fastcall **)(_QWORD *))(*v6 + 24LL))(v6);
      }
      if ( a1 == 32 )
        return (*(unsigned int (__fastcall **)(_QWORD *))(*v6 + 24LL))(v6);
      v7 = v6[1];
      v8 = v6 + 1;
    }
    else
    {
      if ( a1 == 32 )
        return (*(unsigned int (__fastcall **)(_QWORD *))(*v6 + 24LL))(v6);
      v7 = *(_QWORD *)(a1 - 24);
      v8 = (_QWORD *)(a1 - 24);
    }
    v10 = (char *)v8 + *(int *)(v7 + 4);
    goto LABEL_15;
  }
  return (unsigned int)-2147467261;
}
