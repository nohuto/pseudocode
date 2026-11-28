/*
 * XREFs of ?v_GetValue@CEnumeratedDropListControl@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C1FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1802BFE34 (-_GetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ?v_GetValue@CDropListControlBase@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C1EC0 (-v_GetValue@CDropListControlBase@@MEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CEnumeratedDropListControl::v_GetValue(
        CEnumeratedDropListControl *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v4; // rax
  __int64 result; // rax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFilterCondition.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFilterCondition.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFilterCondition.Data4;
  if ( v4 )
    return CDropListControlBase::v_GetValue(this, a2, a3);
  if ( !*((_QWORD *)this + 11) )
    return CDropListControlBase::v_GetValue(this, a2, a3);
  result = CEnumeratedDropListControl::_GetFilterCondition(this, (struct IFilterCondition **)a3);
  if ( (int)result < 0 )
    return CDropListControlBase::v_GetValue(this, a2, a3);
  return result;
}
