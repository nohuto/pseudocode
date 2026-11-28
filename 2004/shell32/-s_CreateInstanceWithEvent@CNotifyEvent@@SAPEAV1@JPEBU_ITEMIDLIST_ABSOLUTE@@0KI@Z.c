/*
 * XREFs of ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x18006337C
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800617D4 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180062910 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180067590 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18006A600 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800B5EFC (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

struct _ITEMIDLIST_RELATIVE **__fastcall CNotifyEvent::s_CreateInstanceWithEvent(
        int a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4,
        unsigned int a5)
{
  struct _ITEMIDLIST_RELATIVE **v9; // rax
  struct _ITEMIDLIST_RELATIVE **v10; // rbx
  signed int v11; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v12; // rdx
  unsigned int v13; // r8d
  size_t v14; // rbp
  void *v15; // rdi
  size_t v16; // r15
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-38h] BYREF

  v9 = (struct _ITEMIDLIST_RELATIVE **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    *(_DWORD *)v9 = a1;
    v9[1] = 0LL;
    v9[2] = 0LL;
    *((_DWORD *)v9 + 6) = a4;
    *((_DWORD *)v9 + 7) = a5;
    *((_DWORD *)v9 + 8) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = 0;
    if ( a2 )
    {
      v12 = a2;
      v13 = 2;
      do
      {
        if ( !*(_WORD *)v12 )
          break;
        v13 += *(unsigned __int16 *)v12;
        v12 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v12 + *(unsigned __int16 *)v12);
      }
      while ( v12 );
      v14 = v13;
      v15 = CoTaskMemAlloc(v13);
      if ( v15 )
      {
        v16 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v16 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v15);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v15, 0, v16);
        memcpy_0(v15, a2, v14);
      }
      v10[1] = (struct _ITEMIDLIST_RELATIVE *)v15;
      v11 = v15 == 0LL ? 0x8007000E : 0;
      if ( !v15 )
        goto LABEL_17;
    }
    if ( a3 )
      v11 = SHILClone(a3, v10 + 2);
    if ( v11 < 0 )
    {
LABEL_17:
      CNotifyEvent::Release((CNotifyEvent *)v10);
      return 0LL;
    }
  }
  return v10;
}
