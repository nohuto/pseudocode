/*
 * XREFs of ?GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z @ 0x18017E130
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18019207C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetItemRect(CDefView *this, unsigned int a2, struct tagRECT *a3)
{
  __int64 v5; // rcx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // r9
  int v8; // eax
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  *(_QWORD *)&a3->left = 0LL;
  *(_QWORD *)&a3->right = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 119);
  v11 = 0LL;
  if ( v7 )
  {
    v8 = (**v7)(v7, &GUID_dee61571_6f83_4a7b_b8c0_ca2ca6f76bf8, &v11);
    v5 = v11;
    v9 = v8;
  }
  else
  {
    v9 = -2147467259;
  }
  if ( v9 >= 0 )
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagRECT *))(*(_QWORD *)v5 + 32LL))(v5, a2, a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  return (unsigned int)v9;
}
