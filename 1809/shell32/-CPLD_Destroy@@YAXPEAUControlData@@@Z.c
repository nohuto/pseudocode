/*
 * XREFs of ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x180050194
 * Callers:
 *     ??1CControlPanelFolder@@MEAA@XZ @ 0x18004FDC0 (--1CControlPanelFolder@@MEAA@XZ.c)
 *     ??1CControlPanelEnum@@AEAA@XZ @ 0x1800F9314 (--1CControlPanelEnum@@AEAA@XZ.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x18037F8F4 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     Str_SetPtrW @ 0x1800AF980 (Str_SetPtrW.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1800FA55C (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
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
  memset_0(a1, 0, 0x28uLL);
}
