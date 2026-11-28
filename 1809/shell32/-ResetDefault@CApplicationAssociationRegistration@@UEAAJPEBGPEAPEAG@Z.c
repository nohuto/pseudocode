/*
 * XREFs of ?ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z @ 0x18002EA40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x18002F22C (-SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::ResetDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  struct IStream *v10[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v10[0] = 0LL;
  if ( ExpandEnvironmentStringsW(L"%windir%\\system32\\OEMDefaultAssociations.dll", Dst, 0x104u) - 1 > 0x103 )
  {
    v6 = -2147024774;
    v8 = 884LL;
    v9 = 2147942522LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
      (const char *)v9,
      (int)v10[0]);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v10);
  v5 = SHCreateStreamOnDllResourceW(Dst, 24LL, L"XML", v10);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 885LL;
LABEL_9:
    v9 = (unsigned int)v5;
    goto LABEL_10;
  }
  v5 = SetAssocationfromAssociationsXml(v10[0], a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 886LL;
    goto LABEL_9;
  }
  v6 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v10);
  return v6;
}
