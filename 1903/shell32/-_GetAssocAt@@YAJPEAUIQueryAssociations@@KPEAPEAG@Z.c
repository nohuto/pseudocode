/*
 * XREFs of ?_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z @ 0x1800DFEAC
 * Callers:
 *     AssocGetPropListForExt @ 0x1800DFDA0 (AssocGetPropListForExt.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x180207554 (AssocGetDetailsOfPropKeyEx.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetAssocAt(struct IQueryAssociations *a1, unsigned int a2, unsigned __int16 **a3)
{
  __int64 v4; // rdi
  struct IQueryAssociationsVtbl *lpVtbl; // rax
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v9; // r8
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = a2;
  if ( a2 >= 0x14 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    lpVtbl = a1->lpVtbl;
    v10 = 0LL;
    v6 = ((__int64 (__fastcall *)(struct IQueryAssociations *, GUID *, __int64 *))lpVtbl->Init)(
           a1,
           &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
           &v10);
    if ( v6 >= 0 )
    {
      v7 = 32 * v4;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int16 **))(*(_QWORD *)v10 + 24LL))(
             v10,
             *(unsigned int *)((char *)&off_180586140 + v7 + 8),
             *(PROPERTYKEY **)((char *)&off_180586140 + v7 + 16),
             a3);
      if ( v6 < 0 )
      {
        v9 = *(__int64 *)((char *)&off_180586140 + v7 + 24);
        if ( v9 )
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 *(unsigned int *)((char *)&off_180586140 + v7 + 8),
                 v9,
                 a3);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  return (unsigned int)v6;
}
