/*
 * XREFs of GET_CP_HASH_NODE @ 0x18001EF98
 * Callers:
 *     IsDBCSLeadByteEx @ 0x18001EC30 (IsDBCSLeadByteEx.c)
 *     GetCPInfo @ 0x18001EEA0 (GetCPInfo.c)
 *     GetCPInfoExW @ 0x18001F840 (GetCPInfoExW.c)
 * Callees:
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x180027E30 (GetCPHashNode.c)
 *     GetMacCodePage @ 0x1800B4CE4 (GetMacCodePage.c)
 */

__int64 __fastcall GET_CP_HASH_NODE(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  ULONG v6; // ebx
  int v7; // eax
  int CPHashNode; // eax
  __int64 v10; // rcx
  LCID *v11; // rax
  unsigned int v12; // ecx
  unsigned int MacCodePage; // eax
  LCID CurrentLocale; // [rsp+30h] [rbp+8h] BYREF
  __int64 v15; // [rsp+38h] [rbp+10h]

  v4 = 0LL;
  if ( *a1 == 3 )
  {
    v7 = gAnsiCodePage;
    v6 = 65001;
    if ( gAnsiCodePage == 65001 )
    {
      *a1 = 65001;
      goto LABEL_3;
    }
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v11 = NlsValidateLocale(&CurrentLocale, 0LL, a3, a4);
    if ( v11 )
    {
      v12 = *(unsigned __int16 *)(*((_QWORD *)v11 + 4) + 110LL);
      if ( v12 <= 3 )
        v12 = 65001;
      *a1 = v12;
    }
  }
  v6 = *a1;
  v7 = gAnsiCodePage;
  if ( !*a1 )
  {
    *a1 = gAnsiCodePage;
    return gpACPHashN;
  }
LABEL_3:
  if ( v6 == v7 )
    return gpACPHashN;
  if ( v6 == 1 )
  {
    *a1 = gOemCodePage;
    return gpOEMCPHashN;
  }
  if ( v6 == gOemCodePage )
    return gpOEMCPHashN;
  if ( v6 != 42 )
  {
    if ( v6 == 2 )
    {
      MacCodePage = GetMacCodePage();
      v4 = gpMACCPHashN;
      *a1 = MacCodePage;
    }
    else
    {
      CPHashNode = GetCPHashNode(v6);
      v10 = v15;
      if ( CPHashNode )
        return 0LL;
      return v10;
    }
  }
  return v4;
}
