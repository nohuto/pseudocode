/*
 * XREFs of ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802C9AC0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CreateShellItemArrayFromAliasNamespaces@@YAJIPEAPEAUIShellFolder@@PEAPEAUIShellItemArray@@@Z @ 0x1801A2C50 (-CreateShellItemArrayFromAliasNamespaces@@YAJIPEAPEAUIShellFolder@@PEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CMergedFolder::GetRealLocations(CMergedFolder *this, struct IShellItemArray **a2)
{
  unsigned int ShellItemArrayFromAliasNamespaces; // edi
  _DWORD *v5; // rax
  int v6; // ecx
  struct IShellFolder ***v7; // rbx
  int i; // edi
  struct _DPA *v9; // rcx
  int v10; // eax
  void **Ptr; // rax
  struct _DPA *v12; // rcx
  _QWORD *v13; // rax

  *a2 = 0LL;
  ShellItemArrayFromAliasNamespaces = -2147467259;
  if ( *((_QWORD *)this + 2) && !*((_QWORD *)this + 9) )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 3);
    v6 = v5 ? *v5 : 0;
    v7 = (struct IShellFolder ***)g_pfn_DPA_Create(v6);
    ShellItemArrayFromAliasNamespaces = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      for ( i = 0; ; ++i )
      {
        v9 = (struct _DPA *)*((_QWORD *)this + 3);
        v10 = v9 ? *(_DWORD *)v9 : 0;
        if ( i >= v10 )
          break;
        if ( v9 )
          Ptr = (void **)g_pfn_DPA_GetPtr(v9, i);
        else
          Ptr = 0LL;
        if ( DPA_InsertPtr((HDPA)v7, 0x7FFFFFFF, *Ptr) != -1 )
        {
          v12 = (struct _DPA *)*((_QWORD *)this + 3);
          if ( v12 )
            v13 = g_pfn_DPA_GetPtr(v12, i);
          else
            v13 = 0LL;
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 8LL))(*v13);
        }
      }
      ShellItemArrayFromAliasNamespaces = CreateShellItemArrayFromAliasNamespaces(*(_DWORD *)v7, v7[1], a2);
      g_pfn_DPA_DestroyCallback((HDPA)v7, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    }
  }
  return ShellItemArrayFromAliasNamespaces;
}
