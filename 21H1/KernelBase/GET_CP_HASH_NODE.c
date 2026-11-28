/*
 * XREFs of GET_CP_HASH_NODE @ 0x18004403C
 * Callers:
 *     IsDBCSLeadByteEx @ 0x180043E60 (IsDBCSLeadByteEx.c)
 *     GetCPInfo @ 0x180043F10 (GetCPInfo.c)
 *     GetCPInfoExW @ 0x180046EB0 (GetCPInfoExW.c)
 * Callees:
 *     NlsValidateLocale @ 0x180022B60 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x1800440D0 (GetCPHashNode.c)
 *     GetMacCodePage @ 0x1800D18B8 (GetMacCodePage.c)
 */

__int64 __fastcall GET_CP_HASH_NODE(unsigned int *a1)
{
  __int64 v1; // rdi
  ULONG v3; // ebx
  int v4; // eax
  LCID *v6; // rax
  unsigned int v7; // ecx
  unsigned int MacCodePage; // eax
  LCID CurrentLocale; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h]

  v1 = 0LL;
  if ( *a1 == 3 )
  {
    v4 = gAnsiCodePage;
    v3 = 65001;
    if ( gAnsiCodePage == 65001 )
    {
      *a1 = 65001;
      goto LABEL_3;
    }
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v6 = NlsValidateLocale(&CurrentLocale, 0);
    if ( v6 )
    {
      v7 = *(unsigned __int16 *)(*((_QWORD *)v6 + 4) + 110LL);
      if ( v7 <= 3 )
        v7 = 65001;
      *a1 = v7;
    }
  }
  v3 = *a1;
  v4 = gAnsiCodePage;
  if ( !*a1 )
  {
    *a1 = gAnsiCodePage;
    return gpACPHashN;
  }
LABEL_3:
  if ( v3 == v4 )
    return gpACPHashN;
  if ( v3 == 1 )
  {
    *a1 = gOemCodePage;
    return gpOEMCPHashN;
  }
  if ( v3 == gOemCodePage )
    return gpOEMCPHashN;
  if ( v3 != 42 )
  {
    if ( v3 == 2 )
    {
      MacCodePage = GetMacCodePage();
      v1 = gpMACCPHashN;
      *a1 = MacCodePage;
    }
    else if ( !(unsigned int)GetCPHashNode(v3) )
    {
      return v10;
    }
  }
  return v1;
}
