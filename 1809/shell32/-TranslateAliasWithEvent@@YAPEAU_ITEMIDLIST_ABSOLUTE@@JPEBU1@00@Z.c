/*
 * XREFs of ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x18003E220
 * Callers:
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037B60 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18003AE40 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180040980 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800C631C (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802500D0 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILCombine @ 0x180038250 (ILCombine.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18003D640 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18004045C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063B7C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801228EA (memcmp_0.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall TranslateAliasWithEvent(
        int a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  void *v8; // rdi
  int v9; // eax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, IUnknown **); // rsi
  int v11; // ebx
  __int64 v12; // rbx
  int v13; // r10d
  __int64 v14; // r9
  int v15; // r8d
  const struct _ITEMIDLIST_ABSOLUTE *v16; // rdx
  unsigned __int16 v17; // ax
  const struct _ITEMIDLIST_ABSOLUTE *v18; // rdx
  int v19; // r11d
  unsigned __int16 v20; // cx
  int v21; // eax
  int v22; // eax
  int v23; // ebx
  int v24; // eax
  int v25; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v26; // rcx
  unsigned __int16 *v27; // r15
  size_t v28; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v29; // rsi
  size_t v30; // r12
  __int64 v31; // rdx
  int v32; // eax
  void *v33; // rbx
  int v34; // r12d
  int v35; // r11d
  int v36; // r10d
  unsigned int v37; // ecx
  const struct _ITEMIDLIST_ABSOLUTE *v38; // rdx
  unsigned __int16 v39; // r8
  const struct _ITEMIDLIST_ABSOLUTE *v40; // rdx
  int v41; // r9d
  unsigned __int16 v42; // r8
  __int64 v43; // r8
  int v44; // eax
  LPMALLOC v45; // rbx
  __int64 (__fastcall ***v46)(_QWORD, GUID *, IUnknown **); // rcx
  __int64 (__fastcall ***v47)(_QWORD, GUID *, IUnknown **); // rcx
  unsigned int v49; // ebx
  void *v50; // rcx
  int v51; // eax
  __int64 v52; // rdx
  int v53; // eax
  void *v55; // [rsp+50h] [rbp-11h] BYREF
  LPMALLOC ppMalloc; // [rsp+58h] [rbp-9h] BYREF
  void *Src; // [rsp+60h] [rbp-1h] BYREF
  __int64 (__fastcall ***v58)(_QWORD, GUID *, IUnknown **); // [rsp+68h] [rbp+7h] BYREF
  __int64 (__fastcall ***v59)(_QWORD, GUID *, IUnknown **); // [rsp+70h] [rbp+Fh] BYREF

  Src = a2;
  v8 = 0LL;
  if ( a2 )
  {
    v58 = 0LL;
    v9 = STORAGE_SHGetDesktopFolderWorker(&v58, a2);
    v10 = v58;
    v11 = v9;
    if ( v9 >= 0 )
    {
      v12 = 0x10000000LL;
      if ( a2 == a3 )
      {
        v11 = 0;
      }
      else
      {
        v13 = 0;
        v14 = 2LL;
        v15 = 0;
        v16 = a2;
        do
        {
          v17 = *(_WORD *)v16;
          if ( !*(_WORD *)v16 )
            break;
          ++v15;
          v14 = v17 + (unsigned int)v14;
          v16 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v16 + v17);
        }
        while ( v16 );
        v18 = a3;
        v19 = 0;
        if ( a3 )
        {
          v13 = 2;
          do
          {
            v20 = *(_WORD *)v18;
            if ( !*(_WORD *)v18 )
              break;
            ++v19;
            v13 += v20;
            v18 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v18 + v20);
          }
          while ( v18 );
        }
        if ( v15 == v19 && (_DWORD)v14 == v13 && !memcmp_0(a2, a3, (unsigned int)v14) )
        {
          v11 = 0;
        }
        else
        {
          if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **), GUID *, LPMALLOC *, __int64))**v10)(
                 v10,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &ppMalloc,
                 v14) < 0 )
            v12 = 0LL;
          else
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          v21 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **), __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*v10)[7])(
                  v10,
                  v12,
                  a2,
                  a3);
          v10 = v58;
          v11 = v21;
        }
      }
    }
    if ( v10 )
    {
      v58 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v10)[2])(v10);
    }
    if ( v11 )
    {
      v58 = 0LL;
      if ( (int)CDesktopFolder_CreateInstanceWithBindContext(0LL, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v55) >= 0 )
      {
        if ( a3 && *(_WORD *)a3 )
          v22 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v55 + 40LL))(
                  v55,
                  a3,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v58);
        else
          v22 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD))v55)(
                  v55,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v58);
        v23 = v22;
        if ( v22 >= 0 && !v58 )
          v23 = -2147467259;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v55 + 16LL))(v55);
        if ( v23 >= 0 )
        {
          v59 = 0LL;
          if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                      0LL,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v55) >= 0 )
          {
            if ( a4 && a4->mkid.cb )
              v24 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v55 + 40LL))(
                      v55,
                      a4,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v59);
            else
              v24 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD))v55)(
                      v55,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v59);
            v25 = v24;
            if ( v24 >= 0 && !v59 )
              v25 = -2147467259;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v55 + 16LL))(v55);
            if ( v25 >= 0 )
            {
              if ( a3 )
              {
                v26 = a3;
                v27 = (unsigned __int16 *)a2;
                while ( v26 && *(_WORD *)v26 )
                {
                  if ( !v27 || !*v27 )
                    goto LABEL_57;
                  v26 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v26 + *(unsigned __int16 *)v26);
                  v27 = (unsigned __int16 *)((char *)v27 + *v27);
                }
                v28 = (unsigned int)((_DWORD)v27 - (_DWORD)a2);
                if ( (int)v28 + 2 >= (unsigned int)v28 )
                {
                  v29 = (const struct _ITEMIDLIST_ABSOLUTE *)CoTaskMemAlloc((unsigned int)(v28 + 2));
                  if ( v29 )
                  {
                    v30 = 0LL;
                    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                    {
                      v30 = ((__int64 (__fastcall *)(LPMALLOC, const struct _ITEMIDLIST_ABSOLUTE *))ppMalloc->lpVtbl[2].QueryInterface)(
                              ppMalloc,
                              v29);
                      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                    }
                    memset_0(v29, 0, v30);
                    memcpy_0(v29, Src, v28);
                    *(_WORD *)((char *)v29 + v28) = 0;
                    v55 = 0LL;
                    v32 = STORAGE_SHGetDesktopFolderWorker(&v55, v31);
                    v33 = v55;
                    v34 = v32;
                    if ( v32 >= 0 )
                    {
                      if ( v29 == a3 )
                      {
                        v34 = 0;
                      }
                      else
                      {
                        v34 = 0;
                        v35 = 2;
                        v36 = 0;
                        v37 = 2;
                        v38 = v29;
                        do
                        {
                          v39 = *(_WORD *)v38;
                          if ( !*(_WORD *)v38 )
                            break;
                          ++v36;
                          v37 += v39;
                          v38 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v38 + v39);
                        }
                        while ( v38 );
                        v40 = a3;
                        v41 = 0;
                        do
                        {
                          v42 = *(_WORD *)v40;
                          if ( !*(_WORD *)v40 )
                            break;
                          ++v41;
                          v35 += v42;
                          v40 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v40 + v42);
                        }
                        while ( v40 );
                        if ( v36 != v41 || v37 != v35 || memcmp_0(v29, a3, v37) )
                        {
                          if ( (**(int (__fastcall ***)(void *, GUID *, void **))v33)(
                                 v33,
                                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                 &Src) < 0 )
                          {
                            v52 = 0LL;
                          }
                          else
                          {
                            (*(void (__fastcall **)(void *))(*(_QWORD *)Src + 16LL))(Src);
                            v52 = 0x10000000LL;
                          }
                          v53 = (*(__int64 (__fastcall **)(void *, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v33 + 56LL))(
                                  v33,
                                  v52,
                                  v29,
                                  a3);
                          v33 = v55;
                          v34 = v53;
                        }
                      }
                    }
                    if ( v33 )
                    {
                      v55 = 0LL;
                      (*(void (__fastcall **)(void *))(*(_QWORD *)v33 + 16LL))(v33);
                    }
                    CoTaskMemFree(v29);
                    if ( !v34 && v27 )
                    {
                      ppMalloc = 0LL;
                      v44 = ReparseRelativeIDListInternal(v58, v27, v43, v59, 1, 0LL, (LPVOID *)&ppMalloc);
                      v45 = ppMalloc;
                      if ( v44 >= 0 )
                        v8 = ILCombine(a4, (LPCITEMIDLIST)ppMalloc);
                      CoTaskMemFree(v45);
                    }
                  }
                }
              }
            }
          }
LABEL_57:
          v46 = v59;
          if ( v59 )
          {
            v59 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v46)[2])(v46);
          }
        }
      }
      v47 = v58;
      if ( v58 )
      {
        v58 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v47)[2])(v47);
      }
    }
    else if ( !a1 || (a1 & 0x3000) != 0 )
    {
      if ( a4 )
      {
        v55 = 0LL;
        v49 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)a4, 0LL);
        v51 = CTCoAllocPolicy::Alloc(v50, 1u, v49, &v55);
        v8 = v55;
        if ( v51 >= 0 )
          memcpy_0(v55, a4, v49);
      }
    }
  }
  CoTaskMemFree(0LL);
  return (struct _ITEMIDLIST_ABSOLUTE *)v8;
}
