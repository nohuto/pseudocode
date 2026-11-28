/*
 * XREFs of ?_ViewHasSubfolders@CDefView@@AEAAHXZ @ 0x180195928
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180189550 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_ViewHasSubfolders(CDefView *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  int v5; // eax
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v1 = *((_DWORD *)this + 279);
  v2 = 0;
  if ( !v1 )
  {
    v1 = 0;
    if ( !*((_DWORD *)this + 316) )
    {
      v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 154);
      v7 = 0;
      v8 = 0LL;
      if ( !v4 )
        goto LABEL_7;
      if ( (**v4)(v4, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v8) >= 0 )
        (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v8 + 112LL))(
          v8,
          541065216LL,
          0x20000000LL,
          &v7);
      v5 = 1;
      if ( !v7 )
LABEL_7:
        v5 = 2;
      *((_DWORD *)this + 279) = v5;
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
      v1 = *((_DWORD *)this + 279);
    }
  }
  LOBYTE(v2) = v1 == 1;
  return v2;
}
