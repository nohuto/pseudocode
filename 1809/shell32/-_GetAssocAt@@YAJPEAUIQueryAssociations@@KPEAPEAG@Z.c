/*
 * XREFs of ?_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z @ 0x1800ED7BC
 * Callers:
 *     AssocGetPropListForExt @ 0x1800ED6B0 (AssocGetPropListForExt.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x180203A44 (AssocGetDetailsOfPropKeyEx.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetAssocAt(struct IQueryAssociations *a1, unsigned int a2, unsigned __int16 **a3)
{
  __int64 v4; // rdi
  signed int v5; // ebx
  struct IQueryAssociationsVtbl *lpVtbl; // rax
  __int64 v7; // rdi
  __int64 v9; // r8
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = a2;
  v5 = a2 >= 0x14 ? 0x80070057 : 0;
  if ( a2 < 0x14 )
  {
    lpVtbl = a1->lpVtbl;
    v10 = 0LL;
    v5 = ((__int64 (__fastcall *)(struct IQueryAssociations *, GUID *, __int64 *))lpVtbl->Init)(
           a1,
           &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
           &v10);
    if ( v5 >= 0 )
    {
      v7 = 32 * v4;
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int16 **))(*(_QWORD *)v10 + 24LL))(
             v10,
             *(unsigned int *)((char *)&off_180583740 + v7 + 8),
             *(PROPERTYKEY **)((char *)&off_180583740 + v7 + 16),
             a3);
      if ( v5 < 0 )
      {
        v9 = *(__int64 *)((char *)&off_180583740 + v7 + 24);
        if ( v9 )
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 *(unsigned int *)((char *)&off_180583740 + v7 + 8),
                 v9,
                 a3);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  return (unsigned int)v5;
}
