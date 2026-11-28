/*
 * XREFs of ?GetParamCount@CLayoutFolder@@UEAAJPEAK@Z @ 0x1802C7F40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ @ 0x1802CA320 (-_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CLayoutFolder::GetParamCount(CLayoutFolder *this, unsigned int *a2)
{
  __int64 result; // rax

  result = CLayoutFolder::_GetNamedPropertyStore((CLayoutFolder *)((char *)this - 80));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 348) + 40LL))(
             *((_QWORD *)this + 348),
             a2);
  return result;
}
