/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJ_K@Z @ 0x1802EA2A8
 * Callers:
 *     ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x1802EC024 (-_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B8CEB (memmove_0.c)
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x1802DB254 (--_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v5; // rsi
  __int64 v6; // r8

  if ( a2 >= a1[1] )
    return 2147650721LL;
  v5 = 32 * a2;
  CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(
    (CAppInstanceView::PickerItemSelected *)(32 * a2 + *a1),
    0);
  v6 = a1[1];
  if ( a2 != v6 - 1 )
  {
    memmove_0((void *)(v5 + *a1), (const void *)(v5 + *a1 + 32), 32 * (v6 - a2) - 32);
    v6 = a1[1];
  }
  a1[1] = v6 - 1;
  return 0LL;
}
