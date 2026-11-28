/*
 * XREFs of ?Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z @ 0x1800FE5E0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x1800887D0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18008FB20 (DPA_Create.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     DPA_SetPtr @ 0x180100780 (DPA_SetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::Advise(
        CExplorerBrowser *this,
        struct IExplorerBrowserEvents *a2,
        unsigned int *a3)
{
  unsigned int v3; // ebx
  struct _DPA *v7; // rax
  int i; // edi
  struct _DPA *v10; // rcx
  int v11; // eax

  v3 = 0;
  *a3 = 0;
  if ( *((_QWORD *)this + 54) )
  {
    for ( i = 0; ; ++i )
    {
      v10 = (struct _DPA *)*((_QWORD *)this + 54);
      v11 = v10 ? *(_DWORD *)v10 : 0;
      if ( i >= v11 )
        break;
      if ( !g_pfn_DPA_GetPtr(v10, i) )
      {
        if ( !g_pfn_DPA_SetPtr(*((HDPA *)this + 54), i, a2) )
          break;
        goto LABEL_5;
      }
    }
  }
  v7 = (struct _DPA *)*((_QWORD *)this + 54);
  if ( (v7 || (v7 = g_pfn_DPA_Create(5), (*((_QWORD *)this + 54) = v7) != 0LL))
    && (i = DPA_InsertPtr(v7, 0x7FFFFFFF, a2), i != -1) )
  {
LABEL_5:
    ((void (__fastcall *)(struct IExplorerBrowserEvents *))a2->lpVtbl->AddRef)(a2);
    *a3 = i + 1;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
