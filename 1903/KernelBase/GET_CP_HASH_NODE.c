/*
 * XREFs of GET_CP_HASH_NODE @ 0x18005149C
 * Callers:
 *     GetCPInfoExW @ 0x18004FCF0 (GetCPInfoExW.c)
 *     IsDBCSLeadByteEx @ 0x1800512E0 (IsDBCSLeadByteEx.c)
 *     GetCPInfo @ 0x180051390 (GetCPInfo.c)
 * Callees:
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x180051530 (GetCPHashNode.c)
 *     GetMacCodePage @ 0x1800CA544 (GetMacCodePage.c)
 */

__int64 __fastcall GET_CP_HASH_NODE(unsigned int *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  ULONG v5; // ebx
  int v6; // eax
  LCID *v8; // rax
  unsigned int v9; // ecx
  unsigned int MacCodePage; // eax
  LCID CurrentLocale; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+38h] [rbp+10h]

  v3 = 0LL;
  if ( *a1 == 3 )
  {
    v6 = gAnsiCodePage;
    v5 = 65001;
    if ( gAnsiCodePage == 65001 )
    {
      *a1 = 65001;
      goto LABEL_3;
    }
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v8 = NlsValidateLocale(&CurrentLocale, 0LL, a3);
    if ( v8 )
    {
      v9 = *(unsigned __int16 *)(*((_QWORD *)v8 + 4) + 110LL);
      if ( v9 <= 3 )
        v9 = 65001;
      *a1 = v9;
    }
  }
  v5 = *a1;
  v6 = gAnsiCodePage;
  if ( !*a1 )
  {
    *a1 = gAnsiCodePage;
    return gpACPHashN;
  }
LABEL_3:
  if ( v5 == v6 )
    return gpACPHashN;
  if ( v5 == 1 )
  {
    *a1 = gOemCodePage;
    return gpOEMCPHashN;
  }
  if ( v5 == gOemCodePage )
    return gpOEMCPHashN;
  if ( v5 != 42 )
  {
    if ( v5 == 2 )
    {
      MacCodePage = GetMacCodePage();
      v3 = gpMACCPHashN;
      *a1 = MacCodePage;
    }
    else if ( !(unsigned int)GetCPHashNode(v5) )
    {
      return v12;
    }
  }
  return v3;
}
