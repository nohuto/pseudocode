/*
 * XREFs of ILCloneCB @ 0x1800B0B7C
 * Callers:
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18003A8D0 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18003B5D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800AA030 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B0B48 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

char *__fastcall ILCloneCB(void *Src, size_t Size)
{
  size_t v3; // rbx
  char *v4; // rdi
  size_t v5; // rsi
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  v3 = (unsigned int)Size;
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
      memcpy_0(v4, Src, v3);
      *(_WORD *)&v4[v3] = 0;
    }
  }
  return v4;
}
