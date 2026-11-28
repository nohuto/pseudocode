/*
 * XREFs of ??0CAssocListBaseEnum@CAssocListBase@@QAE@PAV1@@Z @ 0x69ABF9A8
 * Callers:
 *     ?EnumerateElements@CAssocListBase@@UAGJPAPAUIEnumerateAssociationElements@@@Z @ 0x69AC04F0 (-EnumerateElements@CAssocListBase@@UAGJPAPAUIEnumerateAssociationElements@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CAssocListBase::CAssocListBaseEnum *__thiscall CAssocListBase::CAssocListBaseEnum::CAssocListBaseEnum(
        CAssocListBase::CAssocListBaseEnum *this,
        struct CAssocListBase *a2)
{
  *((_DWORD *)this + 3) = -1;
  *(_DWORD *)this = &CAssocListBase::CAssocListBaseEnum::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a2;
  (*(void (__thiscall **)(_DWORD, struct CAssocListBase *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return this;
}
