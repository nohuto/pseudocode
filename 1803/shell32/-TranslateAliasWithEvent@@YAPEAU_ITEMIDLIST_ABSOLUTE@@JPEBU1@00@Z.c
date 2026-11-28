/*
 * XREFs of ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800330E0
 * Callers:
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18002E950 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180030010 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18003045C (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180036E30 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18014F0CC (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18002A50C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x1800357E0 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ILClone @ 0x18003A120 (ILClone.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800937C4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall TranslateAliasWithEvent(
        int a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  void *v4; // rdi
  int v9; // eax
  __int64 v10; // rsi
  int v11; // ebx
  __int64 v12; // rbx
  int v13; // r9d
  size_t v14; // r8
  const struct _ITEMIDLIST_ABSOLUTE *v15; // rdx
  unsigned __int16 v16; // ax
  int v17; // r11d
  int v18; // r10d
  const struct _ITEMIDLIST_ABSOLUTE *v19; // rdx
  unsigned __int16 v20; // cx
  int v21; // eax
  size_t v22; // r13
  int v23; // eax
  int v24; // ebx
  int v25; // eax
  int v26; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v27; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v28; // r15
  __int64 v29; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v30; // rsi
  int v31; // eax
  __int64 v32; // rbx
  int v33; // r12d
  unsigned int v34; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v35; // r8
  int v36; // r10d
  int v37; // r9d
  unsigned __int16 v38; // dx
  __int64 v39; // r8
  int v40; // eax
  LPMALLOC v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v45; // rdx
  int v46; // eax
  __int64 v48; // [rsp+50h] [rbp-11h] BYREF
  LPMALLOC ppMalloc; // [rsp+58h] [rbp-9h] BYREF
  unsigned int v50[2]; // [rsp+60h] [rbp-1h] BYREF
  __int64 v51; // [rsp+68h] [rbp+7h] BYREF
  __int64 v52; // [rsp+70h] [rbp+Fh] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v53; // [rsp+78h] [rbp+17h] BYREF

  v4 = 0LL;
  v53 = 0LL;
  if ( a2 )
  {
    v51 = 0LL;
    v9 = STORAGE_SHGetDesktopFolderWorker(&v51);
    v10 = v51;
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
        v14 = 0LL;
        if ( a2 )
        {
          v14 = 2LL;
          v15 = a2;
          do
          {
            v16 = *(_WORD *)v15;
            if ( !*(_WORD *)v15 )
              break;
            ++v13;
            v14 = v16 + (unsigned int)v14;
            v15 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v15 + v16);
          }
          while ( v15 );
        }
        v17 = 0;
        v18 = 0;
        v19 = a3;
        if ( a3 )
        {
          v18 = 2;
          do
          {
            v20 = *(_WORD *)v19;
            if ( !*(_WORD *)v19 )
              break;
            ++v17;
            v18 += v20;
            v19 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v19 + v20);
          }
          while ( v19 );
        }
        if ( v13 == v17 && (_DWORD)v14 == v18 && !memcmp_0(a2, a3, v14) )
        {
          v11 = 0;
        }
        else
        {
          if ( (**(int (__fastcall ***)(__int64, GUID *, LPMALLOC *))v10)(
                 v10,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &ppMalloc) < 0 )
            v12 = 0LL;
          else
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          v21 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v10 + 56LL))(
                  v10,
                  v12,
                  a2,
                  a3);
          v10 = v51;
          v11 = v21;
        }
      }
    }
    if ( v10 )
    {
      v51 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( v11 )
    {
      v22 = 0LL;
      v51 = 0LL;
      if ( (int)CDesktopFolder_CreateInstanceWithBindContext(0LL, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v48) >= 0 )
      {
        if ( a3 && *(_WORD *)a3 )
          v23 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v48 + 40LL))(
                  v48,
                  a3,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v51);
        else
          v23 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v48)(
                  v48,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v51);
        v24 = v23;
        if ( v23 >= 0 && !v51 )
          v24 = -2147467259;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
        if ( v24 >= 0 )
        {
          v52 = 0LL;
          if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                      0LL,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v48) >= 0 )
          {
            if ( a4 && *(_WORD *)a4 )
              v25 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v48 + 40LL))(
                      v48,
                      a4,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v52);
            else
              v25 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v48)(
                      v48,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v52);
            v26 = v25;
            if ( v25 >= 0 && !v52 )
              v26 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
            if ( v26 >= 0 && a3 && a2 )
            {
              v27 = a3;
              v28 = a2;
              while ( v27 && *(_WORD *)v27 )
              {
                if ( !v28 || !*(_WORD *)v28 )
                  goto LABEL_58;
                v27 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v27 + *(unsigned __int16 *)v27);
                v28 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v28 + *(unsigned __int16 *)v28);
              }
              v29 = (unsigned int)((_DWORD)v28 - (_DWORD)a2);
              if ( (int)v29 + 2 >= (unsigned int)v29 )
              {
                v30 = (const struct _ITEMIDLIST_ABSOLUTE *)CoTaskMemAlloc((unsigned int)(v29 + 2));
                if ( v30 )
                {
                  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                  {
                    v22 = ((__int64 (__fastcall *)(LPMALLOC, const struct _ITEMIDLIST_ABSOLUTE *))ppMalloc->lpVtbl[2].QueryInterface)(
                            ppMalloc,
                            v30);
                    ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                  }
                  memset_0(v30, 0, v22);
                  memcpy_0(v30, a2, (unsigned int)((_DWORD)v28 - (_DWORD)a2));
                  *(_WORD *)((char *)v30 + v29) = 0;
                  v48 = 0LL;
                  v31 = STORAGE_SHGetDesktopFolderWorker(&v48);
                  v32 = v48;
                  v33 = v31;
                  if ( v31 >= 0 )
                  {
                    if ( v30 == a3 )
                    {
                      v33 = 0;
                    }
                    else
                    {
                      v34 = ILGetSizeAndDepth(v30, v50);
                      v35 = a3;
                      v36 = 2;
                      v37 = 0;
                      do
                      {
                        v38 = *(_WORD *)v35;
                        if ( !*(_WORD *)v35 )
                          break;
                        ++v37;
                        v36 += v38;
                        v35 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v35 + v38);
                      }
                      while ( v35 );
                      if ( v50[0] == v37 && v34 == v36 && !memcmp_0(v30, a3, v34) )
                      {
                        v33 = 0;
                      }
                      else
                      {
                        if ( (**(int (__fastcall ***)(__int64, GUID *, unsigned int *))v32)(
                               v32,
                               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                               v50) < 0 )
                        {
                          v45 = 0LL;
                        }
                        else
                        {
                          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v50 + 16LL))(*(_QWORD *)v50);
                          v45 = 0x10000000LL;
                        }
                        v46 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v32 + 56LL))(
                                v32,
                                v45,
                                v30,
                                a3);
                        v32 = v48;
                        v33 = v46;
                      }
                    }
                  }
                  if ( v32 )
                  {
                    v48 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
                  }
                  CoTaskMemFree(v30);
                  if ( !v33 && v28 )
                  {
                    ppMalloc = 0LL;
                    v40 = ReparseRelativeIDListInternal(v51, v28, v39, v52, 1, 0LL, &ppMalloc);
                    v41 = ppMalloc;
                    if ( v40 >= 0 )
                    {
                      SHILCombine(a4, (const struct _ITEMIDLIST_RELATIVE *)ppMalloc, &v53);
                      v4 = v53;
                    }
                    CoTaskMemFree(v41);
                  }
                }
              }
            }
          }
LABEL_58:
          v42 = v52;
          if ( v52 )
          {
            v52 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
          }
        }
      }
      v43 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      }
    }
    else if ( (!a1 || (a1 & 0x3000) != 0) && a4 )
    {
      v4 = ILClone((LPCITEMIDLIST)a4);
    }
  }
  CoTaskMemFree(0LL);
  return (struct _ITEMIDLIST_ABSOLUTE *)v4;
}
