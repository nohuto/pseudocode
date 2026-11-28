/*
 * XREFs of ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x180058950
 * Callers:
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18004E5C0 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180055BD0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x18005AAF0 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800A8BFC (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802572FC (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004854C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ILCombine @ 0x18004FE30 (ILCombine.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180054950 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180057D70 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     memcmp_0 @ 0x180118F83 (memcmp_0.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall TranslateAliasWithEvent(
        int a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  size_t v7; // rdi
  int v8; // eax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IUnknown **); // r14
  int v10; // r13d
  int v11; // ebx
  __int64 v12; // rbx
  int v13; // r9d
  const struct _ITEMIDLIST_ABSOLUTE *v14; // rdx
  int v15; // r8d
  unsigned int v16; // r11d
  unsigned __int16 v17; // ax
  const struct _ITEMIDLIST_ABSOLUTE *v18; // rdx
  int v19; // r10d
  unsigned __int16 v20; // cx
  int v21; // eax
  int v22; // eax
  int v23; // ebx
  int v24; // eax
  int v25; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v26; // rcx
  unsigned __int16 *v27; // r12
  __int64 v28; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v29; // r14
  int v30; // eax
  size_t v31; // rbx
  int v32; // r15d
  int v33; // r9d
  const struct _ITEMIDLIST_ABSOLUTE *v34; // rdx
  int v35; // r10d
  unsigned int v36; // ecx
  unsigned __int16 v37; // r8
  const struct _ITEMIDLIST_ABSOLUTE *v38; // rdx
  unsigned __int16 v39; // r8
  __int64 v40; // r8
  int v41; // eax
  LPMALLOC v42; // rbx
  __int64 (__fastcall ***v43)(_QWORD, GUID *, IUnknown **); // rcx
  __int64 (__fastcall ***v44)(_QWORD, GUID *, IUnknown **); // rcx
  unsigned int v46; // ebx
  void *v47; // rcx
  int v48; // eax
  __int64 v49; // rdx
  int v50; // eax
  size_t Size; // [rsp+50h] [rbp-11h] BYREF
  LPMALLOC ppMalloc; // [rsp+58h] [rbp-9h] BYREF
  __int64 v54; // [rsp+60h] [rbp-1h] BYREF
  __int64 (__fastcall ***v55)(_QWORD, GUID *, IUnknown **); // [rsp+68h] [rbp+7h] BYREF
  __int64 (__fastcall ***v56)(_QWORD, GUID *, IUnknown **); // [rsp+70h] [rbp+Fh] BYREF

  LODWORD(v56) = a1;
  v7 = 0LL;
  if ( a2 )
  {
    v55 = 0LL;
    v8 = STORAGE_SHGetDesktopFolderWorker(&v55);
    v9 = v55;
    v10 = 2;
    v11 = v8;
    if ( v8 >= 0 )
    {
      v12 = 0x10000000LL;
      if ( a2 == a3 )
      {
        v11 = 0;
      }
      else
      {
        v13 = 0;
        v14 = a2;
        v15 = 0;
        v16 = 2;
        do
        {
          v17 = *(_WORD *)v14;
          if ( !*(_WORD *)v14 )
            break;
          ++v15;
          v16 += v17;
          v14 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v14 + v17);
        }
        while ( v14 );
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
        if ( v15 == v19 && v16 == v13 && !memcmp_0(a2, a3, v16) )
        {
          v11 = 0;
        }
        else
        {
          if ( (int)(**v9)(v9, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppMalloc) < 0 )
            v12 = 0LL;
          else
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          v21 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **), __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*v9)[7])(
                  v9,
                  v12,
                  a2,
                  a3);
          v9 = v55;
          v11 = v21;
        }
      }
    }
    if ( v9 )
    {
      v55 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v9)[2])(v9);
    }
    if ( v11 )
    {
      v55 = 0LL;
      if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                  0LL,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &Size) >= 0 )
      {
        if ( a3 && *(_WORD *)a3 )
          v22 = (*(__int64 (__fastcall **)(size_t, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)Size + 40LL))(
                  Size,
                  a3,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v55);
        else
          v22 = (**(__int64 (__fastcall ***)(size_t, GUID *, _QWORD))Size)(
                  Size,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v55);
        v23 = v22;
        if ( v22 >= 0 && !v55 )
          v23 = -2147467259;
        (*(void (__fastcall **)(size_t))(*(_QWORD *)Size + 16LL))(Size);
        if ( v23 >= 0 )
        {
          v56 = 0LL;
          if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                      0LL,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &Size) >= 0 )
          {
            if ( a4 && a4->mkid.cb )
              v24 = (*(__int64 (__fastcall **)(size_t, const ITEMIDLIST *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)Size + 40LL))(
                      Size,
                      a4,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v56);
            else
              v24 = (**(__int64 (__fastcall ***)(size_t, GUID *, _QWORD))Size)(
                      Size,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v56);
            v25 = v24;
            if ( v24 >= 0 && !v56 )
              v25 = -2147467259;
            (*(void (__fastcall **)(size_t))(*(_QWORD *)Size + 16LL))(Size);
            if ( v25 >= 0 )
            {
              if ( a3 )
              {
                v26 = a3;
                v27 = (unsigned __int16 *)a2;
                while ( v26 && *(_WORD *)v26 )
                {
                  if ( !v27 || !*v27 )
                    goto LABEL_58;
                  v26 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v26 + *(unsigned __int16 *)v26);
                  v27 = (unsigned __int16 *)((char *)v27 + *v27);
                }
                v28 = (unsigned int)((_DWORD)v27 - (_DWORD)a2);
                if ( (int)v28 + 2 >= (unsigned int)v28 )
                {
                  v29 = (const struct _ITEMIDLIST_ABSOLUTE *)CoTaskMemAlloc((unsigned int)(v28 + 2));
                  if ( v29 )
                  {
                    Size = 0LL;
                    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                    {
                      Size = ((__int64 (__fastcall *)(LPMALLOC, const struct _ITEMIDLIST_ABSOLUTE *))ppMalloc->lpVtbl[2].QueryInterface)(
                               ppMalloc,
                               v29);
                      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                    }
                    memset_0(v29, 0, Size);
                    memcpy_0(v29, a2, (unsigned int)((_DWORD)v27 - (_DWORD)a2));
                    *(_WORD *)((char *)v29 + v28) = 0;
                    Size = 0LL;
                    v30 = STORAGE_SHGetDesktopFolderWorker(&Size);
                    v31 = Size;
                    v32 = v30;
                    if ( v30 >= 0 )
                    {
                      if ( v29 == a3 )
                      {
                        v32 = 0;
                      }
                      else
                      {
                        v33 = 0;
                        v34 = v29;
                        v35 = 0;
                        v36 = 2;
                        do
                        {
                          v37 = *(_WORD *)v34;
                          if ( !*(_WORD *)v34 )
                            break;
                          ++v35;
                          v36 += v37;
                          v34 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v34 + v37);
                        }
                        while ( v34 );
                        v38 = a3;
                        do
                        {
                          v39 = *(_WORD *)v38;
                          if ( !*(_WORD *)v38 )
                            break;
                          ++v33;
                          v10 += v39;
                          v38 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v38 + v39);
                        }
                        while ( v38 );
                        if ( v35 == v33 && v36 == v10 && !memcmp_0(v29, a3, v36) )
                        {
                          v32 = 0;
                        }
                        else
                        {
                          if ( (**(int (__fastcall ***)(size_t, GUID *, __int64 *))v31)(
                                 v31,
                                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                 &v54) < 0 )
                          {
                            v49 = 0LL;
                          }
                          else
                          {
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
                            v49 = 0x10000000LL;
                          }
                          v50 = (*(__int64 (__fastcall **)(size_t, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v31 + 56LL))(
                                  v31,
                                  v49,
                                  v29,
                                  a3);
                          v31 = Size;
                          v32 = v50;
                        }
                      }
                    }
                    if ( v31 )
                    {
                      Size = 0LL;
                      (*(void (__fastcall **)(size_t))(*(_QWORD *)v31 + 16LL))(v31);
                    }
                    CoTaskMemFree(v29);
                    if ( !v32 && v27 )
                    {
                      ppMalloc = 0LL;
                      v41 = ReparseRelativeIDListInternal(v55, v27, v40, v56, 1, 0LL, (LPVOID *)&ppMalloc);
                      v42 = ppMalloc;
                      if ( v41 >= 0 )
                        v7 = (size_t)ILCombine(a4, (LPCITEMIDLIST)ppMalloc);
                      CoTaskMemFree(v42);
                    }
                  }
                }
              }
            }
          }
LABEL_58:
          v43 = v56;
          if ( v56 )
          {
            v56 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v43)[2])(v43);
          }
        }
      }
      v44 = v55;
      if ( v55 )
      {
        v55 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v44)[2])(v44);
      }
    }
    else if ( !(_DWORD)v56 || ((unsigned __int16)v56 & 0x3000) != 0 )
    {
      if ( a4 )
      {
        Size = 0LL;
        v46 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)a4, 0LL);
        v48 = CTCoAllocPolicy::Alloc(v47, 1, v46, (void **)&Size);
        v7 = Size;
        if ( v48 >= 0 )
          memcpy_0((void *)Size, a4, v46);
      }
    }
  }
  CoTaskMemFree(0LL);
  return (struct _ITEMIDLIST_ABSOLUTE *)v7;
}
