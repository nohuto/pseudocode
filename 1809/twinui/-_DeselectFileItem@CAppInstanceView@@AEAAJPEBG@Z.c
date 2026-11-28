/*
 * XREFs of ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x1802FCDE4
 * Callers:
 *     ?SelectItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x1802FB940 (-SelectItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1802FECE4 (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJ_K@Z @ 0x1802FAF18 (-RemoveAt@-$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z @ 0x1802FE668 (-_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z.c)
 */

__int64 __fastcall CAppInstanceView::_DeselectFileItem(CAppInstanceView *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  unsigned __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( CAppInstanceView::_IsFileItemSelected(this, a2, &v5) )
    return (unsigned int)CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::RemoveAt(
                           (_QWORD *)this + 24,
                           v5);
  return v3;
}
