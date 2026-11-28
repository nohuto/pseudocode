/*
 * XREFs of ?get_ObjectModelAcidPrivate@CCachedFileUpdaterActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180353A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::get_ObjectModelAcidPrivate(
        CCachedFileUpdaterActivatedEventArgs *this,
        HSTRING__ **objectModelAcid)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WindowsDuplicateString(*(HSTRING *)&this->_kind, objectModelAcid);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xC8u,
    "shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.h",
    v2);
  return v3;
}
