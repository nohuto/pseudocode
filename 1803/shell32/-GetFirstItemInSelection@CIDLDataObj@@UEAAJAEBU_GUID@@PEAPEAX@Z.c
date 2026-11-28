/*
 * XREFs of ?GetFirstItemInSelection@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C34A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIDLDataObj::GetFirstItemInSelection(CIDLDataObj *this, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rcx
  signed int v7; // ebx
  __int64 v8; // rcx
  int v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, const struct _GUID *, void **); // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 4);
  v7 = v4 == 0 ? 0x80004005 : 0;
  if ( v4 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 56LL))(v4, &v10);
    if ( v7 >= 0 )
    {
      if ( v10 )
      {
        v8 = *((_QWORD *)this + 4);
        v11 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, 0LL, &v11);
        if ( v7 >= 0 )
          v7 = (**v11)(v11, a2, a3);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v7;
}
