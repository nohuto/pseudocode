/*
 * XREFs of ?get_ObjectModelAcidPrivate@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18031FB50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::get_ObjectModelAcidPrivate(
        CFileSavePickerActivatedEventArgs *this,
        HSTRING__ **objectModelAcid)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WindowsDuplicateString(*(HSTRING *)&this->_currentlyShownViewId, objectModelAcid);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x9Du, "shell\\twinui\\picker\\apptoapp\\filesavepickerui.h", v2);
  return v3;
}
