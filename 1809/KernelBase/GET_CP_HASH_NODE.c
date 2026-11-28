/*
 * XREFs of GET_CP_HASH_NODE @ 0x180055D5C
 * Callers:
 *     IsDBCSLeadByteEx @ 0x180002270 (IsDBCSLeadByteEx.c)
 *     GetCPInfoExW @ 0x180054D00 (GetCPInfoExW.c)
 *     GetCPInfo @ 0x180055C50 (GetCPInfo.c)
 * Callees:
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x180055E50 (GetCPHashNode.c)
 *     GetMacCodePage @ 0x1800CB9BC (GetMacCodePage.c)
 */

__int64 __fastcall GET_CP_HASH_NODE(unsigned int *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // eax
  __int64 v6; // rcx
  LCID *v7; // rax
  unsigned int v8; // ecx
  unsigned int MacCodePage; // eax
  LCID CurrentLocale; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  if ( *a1 == 3 )
  {
    v5 = gAnsiCodePage;
    if ( gAnsiCodePage == 65001 )
    {
      *a1 = 65001;
      v6 = 65001LL;
      goto LABEL_4;
    }
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v7 = NlsValidateLocale(&CurrentLocale, 0LL, a3);
    if ( v7 )
    {
      v8 = *(unsigned __int16 *)(*((_QWORD *)v7 + 4) + 110LL);
      if ( v8 <= 3 )
        v8 = 65001;
      *a1 = v8;
    }
  }
  v6 = *a1;
  v5 = gAnsiCodePage;
  if ( !(_DWORD)v6 )
  {
    *a1 = gAnsiCodePage;
    return gpACPHashN;
  }
LABEL_4:
  if ( (_DWORD)v6 == v5 )
    return gpACPHashN;
  if ( (_DWORD)v6 == 65001 )
    return v3;
  if ( (_DWORD)v6 == 1 )
  {
    *a1 = gOemCodePage;
    return gpOEMCPHashN;
  }
  if ( (_DWORD)v6 == gOemCodePage )
    return gpOEMCPHashN;
  if ( (_DWORD)v6 != 42 )
  {
    if ( (_DWORD)v6 == 2 )
    {
      MacCodePage = GetMacCodePage();
      v3 = gpMACCPHashN;
      *a1 = MacCodePage;
    }
    else if ( !(unsigned int)GetCPHashNode(v6, &v12) )
    {
      return v12;
    }
  }
  return v3;
}
