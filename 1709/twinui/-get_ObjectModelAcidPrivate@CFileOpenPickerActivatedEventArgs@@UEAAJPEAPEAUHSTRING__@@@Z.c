/*
 * XREFs of ?get_ObjectModelAcidPrivate@CFileOpenPickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180353A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::get_ObjectModelAcidPrivate(
        CFileOpenPickerActivatedEventArgs *this,
        HSTRING__ **objectModelAcid)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WindowsDuplicateString((HSTRING)this->_spMarshalSplash._spMarshal.ptr_, objectModelAcid);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xACu,
    "shell\\twinui\\picker\\apptoapp\\filepickerbasket.h",
    v2);
  return v3;
}
