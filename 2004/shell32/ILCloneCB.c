/*
 * XREFs of ILCloneCB @ 0x18009D900
 * Callers:
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180069620 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180069B70 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18009D8CC (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x18009F268 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

char *__fastcall ILCloneCB(void *Src, size_t Size)
{
  size_t v2; // rbx
  char *v4; // rdi
  size_t v5; // rsi
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  v2 = (unsigned int)Size;
  v4 = 0LL;
  if ( (int)Size + 2 >= (unsigned int)Size )
  {
    v4 = (char *)CoTaskMemAlloc((unsigned int)(Size + 2));
    if ( v4 )
    {
      v5 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v4);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v4, 0, v5);
      memcpy_0(v4, Src, v2);
      *(_WORD *)&v4[v2] = 0;
    }
  }
  return v4;
}
