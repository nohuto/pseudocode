/*
 * XREFs of ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x1800581B4
 * Callers:
 *     ??1CControlPanelFolder@@MEAA@XZ @ 0x180057C7C (--1CControlPanelFolder@@MEAA@XZ.c)
 *     ??1CControlPanelEnum@@AEAA@XZ @ 0x180103C08 (--1CControlPanelEnum@@AEAA@XZ.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803B85AC (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x1800970B0 (DSA_Destroy.c)
 *     Str_SetPtrW @ 0x180099830 (Str_SetPtrW.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x18010DE70 (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
 */

void __fastcall CPLD_Destroy(struct _DSA **a1)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx
  struct _DSA *v4; // rcx
  int v5; // edi
  LPWSTR *ItemPtr; // rax
  struct _DPA *v7; // rcx
  int v8; // edi
  INT_PTR v9; // rsi
  _BYTE *Ptr; // rax

  v2 = *a1;
  if ( v2 )
    DSA_Destroy(v2);
  v3 = a1[1];
  if ( v3 )
  {
    v5 = *(_DWORD *)v3 - 1;
    if ( v5 >= 0 )
    {
      do
      {
        ItemPtr = (LPWSTR *)g_pfn_DSA_GetItemPtr(a1[1], v5);
        g_pfn_Str_SetPtrW(ItemPtr, 0LL);
        --v5;
      }
      while ( v5 >= 0 );
      v3 = a1[1];
    }
    DSA_Destroy(v3);
  }
  if ( a1[3] )
  {
    CPLD_FlushRegModules((struct ControlData *)a1);
    v7 = a1[3];
    v8 = *(_DWORD *)v7 - 1;
    if ( v8 >= 0 )
    {
      v9 = v8;
      do
      {
        Ptr = g_pfn_DPA_GetPtr(a1[3], v9);
        if ( (Ptr[4] & 1) == 0 )
          LocalFree(Ptr);
        --v9;
        --v8;
      }
      while ( v8 >= 0 );
      v7 = a1[3];
    }
    DPA_Destroy(v7);
  }
  v4 = a1[2];
  if ( v4 )
    LocalFree(v4);
  *(_OWORD *)a1 = 0LL;
  *((_OWORD *)a1 + 1) = 0LL;
  a1[4] = 0LL;
}
