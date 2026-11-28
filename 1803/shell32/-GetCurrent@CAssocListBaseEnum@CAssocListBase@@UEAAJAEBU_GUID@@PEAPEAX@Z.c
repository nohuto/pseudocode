/*
 * XREFs of ?GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015DDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180160964 (-_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAssocListBase::CAssocListBaseEnum::GetCurrent(
        CAssocListBase::CAssocListBaseEnum *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v4; // r10
  unsigned __int64 v5; // rdx
  __int64 result; // rax

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 2);
  v5 = *((unsigned int *)this + 6);
  result = v5 >= *(_QWORD *)(v4 + 40) ? 0x80028CA1 : 0;
  if ( v5 < *(_QWORD *)(v4 + 40) )
    return CAssocListBase::_GetOrCreate(*((CAssocListBase **)this + 2), v5, a2, a3);
  return result;
}
