/*
 * XREFs of ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800AD35C
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800AD4AC (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x1800AD7A0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsRestricted(HDSA *this, int a2)
{
  CRegistryVerbArray *v2; // rsi
  const WCHAR *ItemPtr; // rax
  unsigned int v5; // ebx
  RESTRICTIONS v7; // ecx
  unsigned int v8; // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+44h] [rbp-BCh] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-B8h] BYREF
  OLECHAR sz[104]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = (CRegistryVerbArray *)(this + 16);
  ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(this[16], a2);
  v5 = 0;
  if ( StrCmpICW(L"runas", ItemPtr + 8) )
  {
    v8 = 4;
    if ( CRegistryVerbArray::GetValue(v2, a2, 0LL, L"SuppressionPolicy", 0LL, &v9, &v8) < 0 )
      goto LABEL_3;
    v7 = v9;
  }
  else
  {
    v7 = REST_HIDERUNASVERB;
    v9 = 1073741948;
  }
  if ( SHRestricted(v7) )
    return 1;
LABEL_3:
  v8 = 200;
  if ( CRegistryVerbArray::GetValue(v2, a2, 0LL, L"SuppressionPolicyEx", 0LL, sz, &v8) >= 0
    && sz[0]
    && CLSIDFromString(sz, &pclsid) >= 0 )
  {
    return (unsigned int)SHWindowsPolicy(&pclsid);
  }
  return v5;
}
