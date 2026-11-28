/*
 * XREFs of ?v_GetCurrentFilterIndex@CFilePickerController@@EEAAJPEAH@Z @ 0x180385F10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::v_GetCurrentFilterIndex(CFilePickerController *this, int *index)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int dialogIndex; // [rsp+30h] [rbp+8h] BYREF

  *index = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)&this->_iCurrentItem + 48LL))(
         *(_QWORD *)&this->_iCurrentItem,
         &dialogIndex);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( dialogIndex )
    {
      *index = dialogIndex - 1;
      return 0LL;
    }
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(retaddr, 0x71Cu, "shell\\twinui\\picker\\filepickercontroller.cpp", -2147467259);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x712u,
      "shell\\twinui\\picker\\filepickercontroller.cpp",
      v3);
  }
  return v4;
}
