/*
 * XREFs of ?GetInputParams@CLayoutFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F7AF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ @ 0x1802FA2C0 (-_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CLayoutFolder::GetInputParams(CLayoutFolder *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  result = CLayoutFolder::_GetNamedPropertyStore((CLayoutFolder *)((char *)this - 80));
  if ( (int)result >= 0 )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 348))(
             *((_QWORD *)this + 348),
             a2,
             a3);
  return result;
}
