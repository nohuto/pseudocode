/*
 * XREFs of ?MoveNext@CAssocListBaseEnum@CAssocListBase@@UEAAJXZ @ 0x1801A35E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocListBase::CAssocListBaseEnum::MoveNext(CAssocListBase::CAssocListBaseEnum *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 2);
  return (unsigned __int64)(unsigned int)++*((_DWORD *)this + 6) >= *(_QWORD *)(v1 + 40) ? 0x80028CA1 : 0;
}
