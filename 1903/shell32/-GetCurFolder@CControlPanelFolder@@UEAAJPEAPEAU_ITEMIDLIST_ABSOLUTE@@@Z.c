/*
 * XREFs of ?GetCurFolder@CControlPanelFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180095FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180054950 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelFolder::GetCurFolder(CControlPanelFolder *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const void *v2; // rsi
  size_t v3; // rdi
  SIZE_T v5; // rbp
  void *v6; // rbx
  __int64 result; // rax
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  v2 = (const void *)*((_QWORD *)this + 8);
  v3 = 0LL;
  if ( v2 )
  {
    v5 = (unsigned int)ILGetSizeAndDepth(*((const struct _ITEMIDLIST_RELATIVE **)this + 8), 0LL);
    v6 = CoTaskMemAlloc(v5);
    if ( v6 )
    {
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v3 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v6);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v6, 0, v3);
      memcpy_0(v6, v2, v5);
    }
    result = v6 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    result = 1LL;
    v6 = 0LL;
  }
  *a2 = (struct _ITEMIDLIST_ABSOLUTE *)v6;
  return result;
}
