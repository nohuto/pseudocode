/*
 * XREFs of ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ @ 0x180198A00
 * Callers:
 *     ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x180196D40 (-OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z.c)
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x1801982A0 (-_InitPropertyControl@CFilterControl@@AEAAJXZ.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180198528 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterControl::_ResetPropCtrlValue(CFilterControl *this)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 88LL))(
             *((_QWORD *)this + 12),
             *((_QWORD *)this + 13));
  if ( (int)result >= 0 )
    *((_DWORD *)this + 40) = 1;
  return result;
}
