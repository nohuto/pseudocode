/*
 * XREFs of ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x18001F170
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x180037590 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009976C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSet::GetItemSet(CShellFolderSet *this, unsigned int *a2, struct IShellItem ***a3)
{
  __int64 v3; // r12
  unsigned int *v5; // r15
  int *v7; // rax
  int v8; // ebx
  int v9; // ebp
  int v10; // r13d

  v3 = 0LL;
  *a2 = 0;
  v5 = a2;
  if ( a3 )
    *a3 = 0LL;
  v7 = (int *)*((_QWORD *)this + 11);
  v8 = 0;
  if ( v7 )
    v9 = *v7;
  else
    v9 = 0;
  if ( !v9 || !a3 )
    goto LABEL_12;
  *a3 = 0LL;
  if ( !is_mul_ok(v9, 8uLL) )
    return (unsigned int)-2147024362;
  v8 = CTCoAllocPolicy::Alloc(this, 1u, 8LL * v9, (void **)a3);
  if ( v8 >= 0 )
  {
    v10 = 0;
    if ( v9 > 0 )
    {
      do
      {
        (*a3)[v3] = (struct IShellItem *)g_pfn_DPA_GetPtr(*((HDPA *)this + 11), v10);
        ((void (__fastcall *)(struct IShellItem *))(*a3)[v3]->lpVtbl->AddRef)((*a3)[v3]);
        ++v10;
        ++v3;
      }
      while ( v3 < v9 );
      v5 = a2;
    }
LABEL_12:
    *v5 = v9;
    if ( !*((_DWORD *)this + 24) )
      CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 16), 0);
    if ( !*((_DWORD *)this + 25) )
      return 1;
  }
  return (unsigned int)v8;
}
