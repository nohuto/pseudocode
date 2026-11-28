/*
 * XREFs of ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1800A48E0
 * Callers:
 *     ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009EC3C (-_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1801EE40C (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
        const WCHAR **a1,
        const WCHAR **a2)
{
  const WCHAR *v2; // r8
  const WCHAR *v3; // rax
  const WCHAR *v5; // rcx
  const WCHAR *v6; // r11
  const WCHAR *v7; // rdx
  const WCHAR *v8; // r10
  int v9; // r9d
  const WCHAR *v10; // r8

  v2 = a2[1];
  v3 = *a2;
  if ( v2 == (const WCHAR *)-1LL )
  {
    if ( v3 )
    {
      do
        v2 = (const WCHAR *)((char *)v2 + 1);
      while ( v3[(_QWORD)v2] );
    }
    else
    {
      LODWORD(v2) = 0;
    }
  }
  v5 = a1[1];
  v6 = &pszDefault;
  v7 = *a1;
  v8 = &pszDefault;
  if ( v3 )
    v8 = v3;
  if ( v5 == (const WCHAR *)-1LL )
  {
    if ( v7 )
    {
      do
        v5 = (const WCHAR *)((char *)v5 + 1);
      while ( v7[(_QWORD)v5] );
    }
    else
    {
      LODWORD(v5) = 0;
    }
  }
  v9 = v8 != 0LL ? (unsigned int)v2 : 0;
  v10 = &pszDefault;
  if ( v8 )
    v10 = v8;
  if ( v7 )
    v6 = v7;
  return CompareStringOrdinal(v6, (int)v5, v10, v9, 0);
}
