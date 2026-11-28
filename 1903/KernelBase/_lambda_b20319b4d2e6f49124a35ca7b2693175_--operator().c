/*
 * XREFs of _lambda_b20319b4d2e6f49124a35ca7b2693175_::operator() @ 0x18008F88C
 * Callers:
 *     _lambda_e9031a1215792be4ca9d7b82e83d34fb_::operator() @ 0x18008DF9C (_lambda_e9031a1215792be4ca9d7b82e83d34fb_--operator().c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18000A494 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegGetValueW @ 0x1800318C0 (RegGetValueW.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x18008FA20 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x1800DB8AC (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall lambda_b20319b4d2e6f49124a35ca7b2693175_::operator()(__int64 a1)
{
  HKEY *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  PVOID *v7; // rax
  LSTATUS ValueW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  HKEY hkey; // [rsp+58h] [rbp+10h] BYREF

  hkey = 0LL;
  v2 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hkey);
  v3 = StateSpace::OpenSystemAppDataRoamingSubkey(*(StateSpace **)a1, 1u, v2);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( v3 != -2147024894 )
    {
      v5 = (unsigned int)v3;
      v6 = 1146LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v5);
      goto LABEL_13;
    }
    goto LABEL_11;
  }
  v7 = *(PVOID **)(a1 + 16);
  pcbData = 8;
  ValueW = RegGetValueW(hkey, 0LL, L"LastChange", 8u, 0LL, *v7, &pcbData);
  v4 = ValueW;
  if ( ValueW > 0 )
    v4 = (unsigned __int16)ValueW | 0x80070000;
  if ( v4 == -2147024894 || !StateFileTime::IsValidOverride(**(FILETIME ***)(a1 + 16)) )
  {
LABEL_11:
    **(_BYTE **)(a1 + 8) = 1;
    goto LABEL_12;
  }
  if ( (v4 & 0x80000000) != 0 )
  {
    v5 = v4;
    v6 = 1160LL;
    goto LABEL_10;
  }
LABEL_12:
  v4 = 0;
LABEL_13:
  if ( hkey )
    RegCloseKey(hkey);
  return v4;
}
