/*
 * XREFs of ?put_ObjectModelAcidPrivate@CFileOpenPickerActivatedEventArgs@@UEAAJPEAUHSTRING__@@@Z @ 0x180353B30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800815B4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::put_ObjectModelAcidPrivate(
        CFileOpenPickerActivatedEventArgs *this,
        HSTRING__ *objectModelAcid)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING__ *str; // [rsp+38h] [rbp+10h] BYREF

  str = objectModelAcid;
  v2 = Microsoft::WRL::Wrappers::HString::Set((Microsoft::WRL::Wrappers::HString *)&this->_spMarshalSplash, &str);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xB2u,
    "shell\\twinui\\picker\\apptoapp\\filepickerbasket.h",
    v2);
  return v3;
}
