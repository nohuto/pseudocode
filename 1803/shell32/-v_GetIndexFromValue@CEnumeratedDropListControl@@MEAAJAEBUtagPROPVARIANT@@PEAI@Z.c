/*
 * XREFs of ?v_GetIndexFromValue@CEnumeratedDropListControl@@MEAAJAEBUtagPROPVARIANT@@PEAI@Z @ 0x180264570
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AEAAJXZ @ 0x180262624 (-_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumeratedDropListControl::v_GetIndexFromValue(
        CEnumeratedDropListControl *this,
        const struct tagPROPVARIANT *a2,
        unsigned int *a3)
{
  __int64 result; // rax

  result = CEnumeratedDropListControl::_EnsurePropEnumTypeList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct tagPROPVARIANT *, unsigned int *))(**((_QWORD **)this + 46)
                                                                                            + 48LL))(
             *((_QWORD *)this + 46),
             a2,
             a3);
  return result;
}
