/*
 * XREFs of ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x1801B86BC
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800404FC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800404FC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18004066C (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800A7DC8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocProgidElement::MapProgIdToAppToAppDefault(LPCWSTR *this)
{
  int v2; // eax
  int inited; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v2 = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"AppXq0fevzme2pys62n3e0fbqa7peapykr8v", 0, 0x20019u, &hKey);
  if ( v2 > 0 )
    v2 = (unsigned __int16)v2 | 0x80070000;
  if ( v2 < 0 )
  {
    inited = CAssocProgidElement::_MapProgIdToUserDefault((CAssocProgidElement *)this);
    v4 = inited;
    if ( inited < 0 )
    {
      v5 = 2184LL;
      goto LABEL_14;
    }
  }
  else if ( StrCmpICW(this[6], L"http") )
  {
    if ( StrCmpICW(this[6], L"https") )
    {
      inited = CAssocProgidElement::_MapProgIdToUserDefault((CAssocProgidElement *)this);
      v4 = inited;
      if ( inited < 0 )
      {
        v5 = 2179LL;
        goto LABEL_14;
      }
    }
    else
    {
      inited = CAssocProgidElement::_InitProgid(
                 (CAssocProgidElement *)this,
                 (char *)L"AppX90nv6nhay5n6a98fnetv7tpk64pp35es",
                 0);
      v4 = inited;
      if ( inited < 0 )
      {
        v5 = 2175LL;
        goto LABEL_14;
      }
    }
  }
  else
  {
    inited = CAssocProgidElement::_InitProgid(
               (CAssocProgidElement *)this,
               (char *)L"AppXq0fevzme2pys62n3e0fbqa7peapykr8v",
               0);
    v4 = inited;
    if ( inited < 0 )
    {
      v5 = 2171LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
        (const char *)(unsigned int)inited);
      goto LABEL_16;
    }
  }
  v4 = 0;
LABEL_16:
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
