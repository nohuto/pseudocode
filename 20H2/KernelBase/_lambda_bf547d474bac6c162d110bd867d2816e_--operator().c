/*
 * XREFs of _lambda_bf547d474bac6c162d110bd867d2816e_::operator() @ 0x180105D58
 * Callers:
 *     _lambda_a71e8fdd05cbc523fd81b3b84cc25500_::operator() @ 0x18010213C (_lambda_a71e8fdd05cbc523fd81b3b84cc25500_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800145C0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegGetValueW @ 0x180032D90 (RegGetValueW.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x180080538 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x180106CF4 (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall lambda_bf547d474bac6c162d110bd867d2816e_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  PVOID *v4; // rax
  LSTATUS ValueW; // eax
  const char *pvData; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  HKEY hkey; // [rsp+58h] [rbp+10h] BYREF

  hkey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hkey,
    0LL);
  v2 = StateSpace::OpenSystemAppDataRoamingSubkey(*(StateSpace **)a1, 1, &hkey);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( v2 != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x491,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v2);
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v4 = *(PVOID **)(a1 + 16);
  pcbData = 8;
  ValueW = RegGetValueW(hkey, 0LL, L"LastChange", 8u, 0LL, *v4, &pcbData);
  v3 = ValueW;
  if ( ValueW > 0 )
    v3 = (unsigned __int16)ValueW | 0x80070000;
  if ( v3 == -2147024894 || !StateFileTime::IsValidOverride(**(FILETIME ***)(a1 + 16)) )
  {
LABEL_10:
    **(_BYTE **)(a1 + 8) = 1;
    goto LABEL_11;
  }
  if ( (v3 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4A0,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v3,
      (int)"RegGetValue",
      pvData);
    goto LABEL_12;
  }
LABEL_11:
  v3 = 0;
LABEL_12:
  if ( hkey )
    RegCloseKey(hkey);
  return v3;
}
