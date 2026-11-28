/*
 * XREFs of ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x1801A1270
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1801A3A84 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 */

__int64 __fastcall CAssocListBase::EnumerateElements(CAssocListBase *this, struct IEnumerateAssociationElements **a2)
{
  char *v2; // rdi
  __int64 result; // rax
  struct IEnumerateAssociationElements *v5; // rax
  struct IEnumerateAssociationElements *v6; // rbx

  *a2 = 0LL;
  v2 = (char *)this - 16;
  result = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 16));
  if ( (int)result >= 0 )
  {
    v5 = (struct IEnumerateAssociationElements *)operator new(
                                                   (DirectUI *)0x20,
                                                   (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      *((_DWORD *)v5 + 6) = -1;
      *(_QWORD *)v5 = &CAssocListBase::CAssocListBaseEnum::`vftable';
      *((_DWORD *)v5 + 2) = 1;
      *((_QWORD *)v5 + 2) = v2;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 8LL))(v2);
    }
    else
    {
      v6 = 0LL;
    }
    *a2 = v6;
    return v6 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
