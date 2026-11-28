/*
 * XREFs of ?v_GetCurrentFilterIndex@CFilePickerController@@EEAAJPEAH@Z @ 0x180354130
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::v_GetCurrentFilterIndex(CFilePickerController *this, int *index)
{
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int dialogIndex; // [rsp+30h] [rbp+8h] BYREF

  *index = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)&this->_iCurrentItem + 48LL))(
         *(_QWORD *)&this->_iCurrentItem,
         &dialogIndex);
  if ( v3 >= 0 )
  {
    if ( dialogIndex )
    {
      *index = dialogIndex - 1;
      return 0LL;
    }
    v3 = -2147467259;
    v4 = 1818;
  }
  else
  {
    v4 = 1808;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\picker\\filepickercontroller.cpp", v3);
  return (unsigned int)v3;
}
