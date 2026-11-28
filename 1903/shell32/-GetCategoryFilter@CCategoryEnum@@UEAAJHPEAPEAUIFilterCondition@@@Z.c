/*
 * XREFs of ?GetCategoryFilter@CCategoryEnum@@UEAAJHPEAPEAUIFilterCondition@@@Z @ 0x180264970
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 */

__int64 __fastcall CCategoryEnum::GetCategoryFilter(HDPA *this, int a2, struct IFilterCondition **a3)
{
  _QWORD **Ptr; // rax

  Ptr = (_QWORD **)g_pfn_DPA_GetPtr(this[18], a2);
  return (*(__int64 (__fastcall **)(_QWORD *, struct IFilterCondition **))(*Ptr[1] + 40LL))(Ptr[1], a3);
}
