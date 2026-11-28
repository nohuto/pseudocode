/*
 * XREFs of ?_GetPersistedSizeMax@CPropertyStoreUndoUnit@@EEAAJPEAK@Z @ 0x18025AFE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreUndoUnit::_GetPersistedSizeMax(CPropertyStoreUndoUnit *this, unsigned int *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // r9
  int v7; // eax
  void *v8; // rcx
  int v10; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
  {
    *a2 = 0;
    v5 = 0LL;
    v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 7);
    v12 = 0LL;
    if ( v6 )
    {
      v7 = (**v6)(v6, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v12);
      v5 = v12;
      v4 = v7;
    }
    else
    {
      v4 = -2147467259;
    }
    if ( v4 >= 0 )
    {
      pv = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *, int *))(*(_QWORD *)v5 + 40LL))(v5, &pv, &v10);
      if ( v4 >= 0 )
        *a2 = v10 + 8;
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)v4;
}
