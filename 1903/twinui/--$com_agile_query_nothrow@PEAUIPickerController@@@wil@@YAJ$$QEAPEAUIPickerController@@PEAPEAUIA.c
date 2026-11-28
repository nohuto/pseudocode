/*
 * XREFs of ??$com_agile_query_nothrow@PEAUIPickerController@@@wil@@YAJ$$QEAPEAUIPickerController@@PEAPEAUIAgileReference@@W4AgileReferenceOptions@@@Z @ 0x180356720
 * Callers:
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x180356B74 (-_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::com_agile_query_nothrow<IPickerController *>(
        IUnknown **ptrSource,
        IAgileReference **ptrResult,
        AgileReferenceOptions a3)
{
  int AgileReference; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                     *ptrSource,
                     ptrResult);
  v4 = AgileReference;
  if ( AgileReference < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x678u,
      "internal\\sdk\\inc\\wil\\opensource\\wil\\com.h",
      AgileReference);
  return v4;
}
