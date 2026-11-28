/*
 * XREFs of ?GetColumns@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAU_tagpropertykey@@I@Z @ 0x1801C2310
 * Callers:
 *     ?_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z @ 0x1801D4570 (-_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetColumns(CDefView *this, unsigned int a2, struct _tagpropertykey *a3, unsigned int a4)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 161);
  v10 = 0LL;
  v8 = (**v4)(v4, &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453, &v10);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *, _QWORD))(*(_QWORD *)v10 + 48LL))(
           v10,
           a2,
           a3,
           a4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v8;
}
