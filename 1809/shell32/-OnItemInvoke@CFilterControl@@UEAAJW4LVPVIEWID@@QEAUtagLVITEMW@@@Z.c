/*
 * XREFs of ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x1801DBE70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z @ 0x1801DBF00 (-OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z @ 0x1801DC820 (-_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z.c)
 */

__int64 __fastcall CFilterControl::OnItemInvoke(CFilterControl *a1, int a2, __int64 a3)
{
  struct IFilterCondition *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( a2 == 1 )
      CFilterControl::_CheckAndApplyFilter((CFilterControl *)((char *)a1 - 8), *(_DWORD *)(a3 + 40));
  }
  else if ( (*(int (__fastcall **)(_QWORD *, GUID *, struct IFilterCondition **))(**((_QWORD **)a1 + 11) + 128LL))(
              *((_QWORD **)a1 + 11),
              &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
              &v5) >= 0 )
  {
    CFilterControl::OnPropCtrlInvoke(a1, v5);
    (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
