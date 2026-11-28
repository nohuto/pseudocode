/*
 * XREFs of ?ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x1801A2720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BA3E4 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::ApplyUserAssociations(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  IStream *ppstm; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ppstm = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppstm);
  v3 = SHCreateStreamOnFileEx(a2, 0, 0, 0, 0LL, &ppstm);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = ApplyDefaultAssociationsXml(ppstm, 0LL, 0LL);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 910LL;
  }
  else
  {
    v5 = 909LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppstm);
  return v4;
}
