/*
 * XREFs of ?GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180498B20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x180498C34 (-IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z.c)
 */

__int64 __fastcall CCopyMoveToItem::GetToolTip(CCopyMoveToItem *this, struct IShellItemArray *a2, char **a3)
{
  int (__fastcall ***v4)(_QWORD, GUID *, struct IShellItem2 **); // rcx
  unsigned int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  int v10; // ebx
  __int64 v12; // [rsp+20h] [rbp-258h]
  struct IShellItem2 *v13[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR v14[264]; // [rsp+40h] [rbp-238h] BYREF

  v4 = (int (__fastcall ***)(_QWORD, GUID *, struct IShellItem2 **))*((_QWORD *)this + 2);
  v13[0] = 0LL;
  if ( (**v4)(v4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v13) < 0 )
    goto LABEL_6;
  if ( (int)IShellItem2_GetInfoTip(v13[0], v14, v6) < 0 )
    goto LABEL_6;
  v9 = -1LL;
  do
    ++v9;
  while ( v14[v9] );
  v10 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v14, v9, v12, a3);
  if ( v10 < 0 )
LABEL_6:
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char **))(**((_QWORD **)this + 2) + 40LL))(
            *((_QWORD *)this + 2),
            0LL,
            a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v13);
  return (unsigned int)v10;
}
