/*
 * XREFs of ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x18006AD30
 * Callers:
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180016B0C (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800600E0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180061BB0 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x180064000 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800ACFF0 (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18006BF80 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D8754 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
struct _ITEMIDLIST_ABSOLUTE *__fastcall TranslateAliasWithEvent(
        int a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        IMalloc *a4)
{
  size_t v6; // rsi
  void *v7; // rbx
  int v8; // edi
  unsigned int v9; // r14d
  __int64 v10; // r12
  __int64 v11; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v12; // rdx
  int v13; // r8d
  unsigned int v14; // r10d
  __int64 v15; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v16; // r9
  int v17; // r11d
  int v18; // ecx
  __int64 v19; // rdx
  int v20; // eax
  int v21; // edi
  int v22; // eax
  int v23; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v24; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *i; // rdx
  __int64 v26; // rax
  size_t v27; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v28; // r12
  int v29; // edi
  size_t v30; // r13
  const struct _ITEMIDLIST_ABSOLUTE *v31; // rdx
  int v32; // r10d
  unsigned int v33; // ecx
  __int64 v34; // r8
  const struct _ITEMIDLIST_ABSOLUTE *v35; // rdx
  int v36; // r9d
  __int64 v37; // r8
  __int64 v38; // r8
  LPVOID v39; // rdx
  int v40; // eax
  void *v41; // rdi
  __int64 v42; // rcx
  __int64 v43; // rcx
  LPMALLOC v45; // r15
  LPMALLOC v46; // rdx
  __int64 lpVtbl_low; // rcx
  __int64 v48; // r8
  __int64 v49; // rdx
  size_t Size; // [rsp+40h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-21h] BYREF
  LPMALLOC v52; // [rsp+50h] [rbp-19h] BYREF
  LPMALLOC ppMalloc; // [rsp+58h] [rbp-11h] BYREF
  __int64 v54; // [rsp+60h] [rbp-9h] BYREF
  __int64 v55; // [rsp+68h] [rbp-1h] BYREF
  __int64 v56; // [rsp+70h] [rbp+7h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v57; // [rsp+78h] [rbp+Fh] BYREF

  v52 = a4;
  LODWORD(v56) = a1;
  v6 = 0LL;
  v7 = 0LL;
  v57 = 0LL;
  if ( a2 )
  {
    v55 = 0LL;
    v8 = STORAGE_SHGetDesktopFolderWorker(&v55);
    v9 = 2;
    v10 = v55;
    if ( v8 >= 0 )
    {
      v11 = 0x10000000LL;
      if ( a2 == a3 )
      {
        v8 = 0;
      }
      else
      {
        v12 = a2;
        v13 = 0;
        v14 = 2;
        do
        {
          v15 = *(unsigned __int16 *)v12;
          if ( !(_WORD)v15 )
            break;
          v14 += v15;
          ++v13;
          v12 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v12 + v15);
        }
        while ( v12 );
        v16 = a3;
        v17 = 0;
        v18 = 0;
        if ( a3 )
        {
          v18 = 2;
          do
          {
            v19 = *(unsigned __int16 *)v16;
            if ( !(_WORD)v19 )
              break;
            v18 += v19;
            ++v17;
            v16 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v16 + v19);
          }
          while ( v16 );
        }
        if ( v13 == v17 && v14 == v18 && !memcmp_0(a2, a3, v14) )
        {
          v8 = 0;
        }
        else
        {
          if ( (**(int (__fastcall ***)(__int64, GUID *, LPVOID *, const struct _ITEMIDLIST_ABSOLUTE *))v10)(
                 v10,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &pv,
                 v16) < 0 )
            v11 = 0LL;
          else
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          v8 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v10 + 56LL))(
                 v10,
                 v11,
                 a2,
                 a3);
          v10 = v55;
        }
      }
    }
    if ( v10 )
    {
      v55 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( v8 )
    {
      v55 = 0LL;
      if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                  0LL,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &Size) >= 0 )
      {
        if ( a3 && *(_WORD *)a3 )
          v20 = (*(__int64 (__fastcall **)(size_t, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD, GUID *, __int64 *))(*(_QWORD *)Size + 40LL))(
                  Size,
                  a3,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v55);
        else
          v20 = (**(__int64 (__fastcall ***)(size_t, GUID *, __int64 *))Size)(
                  Size,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v55);
        v21 = v20;
        if ( v20 >= 0 && !v55 )
          v21 = -2147467259;
        (*(void (__fastcall **)(size_t))(*(_QWORD *)Size + 16LL))(Size);
        if ( v21 >= 0 )
        {
          v56 = 0LL;
          if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                      0LL,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &Size) >= 0 )
          {
            if ( v52 && LOWORD(v52->lpVtbl) )
              v22 = (*(__int64 (__fastcall **)(size_t, LPMALLOC, _QWORD, GUID *, __int64 *))(*(_QWORD *)Size + 40LL))(
                      Size,
                      v52,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v56);
            else
              v22 = (**(__int64 (__fastcall ***)(size_t, GUID *, __int64 *))Size)(
                      Size,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v56);
            v23 = v22;
            if ( v22 >= 0 && !v56 )
              v23 = -2147467259;
            (*(void (__fastcall **)(size_t))(*(_QWORD *)Size + 16LL))(Size);
            if ( v23 >= 0 )
            {
              if ( a3 )
              {
                v24 = a3;
                for ( i = a2; ; i = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)i + v48) )
                {
                  pv = i;
                  if ( !v24 )
                    break;
                  v26 = *(unsigned __int16 *)v24;
                  if ( !(_WORD)v26 )
                    break;
                  if ( !i )
                    goto LABEL_58;
                  v48 = *(unsigned __int16 *)i;
                  if ( !(_WORD)v48 )
                    goto LABEL_58;
                  v24 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v24 + v26);
                }
                v27 = (unsigned int)((_DWORD)i - (_DWORD)a2);
                if ( (int)v27 + 2 >= (unsigned int)v27 )
                {
                  v28 = (const struct _ITEMIDLIST_ABSOLUTE *)CoTaskMemAlloc((unsigned int)(v27 + 2));
                  if ( v28 )
                  {
                    Size = 0LL;
                    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                    {
                      Size = ((__int64 (__fastcall *)(LPMALLOC, const struct _ITEMIDLIST_ABSOLUTE *))ppMalloc->lpVtbl[2].QueryInterface)(
                               ppMalloc,
                               v28);
                      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                    }
                    memset_0(v28, 0, Size);
                    memcpy_0(v28, a2, v27);
                    *(_WORD *)((char *)v28 + v27) = 0;
                    Size = 0LL;
                    v29 = STORAGE_SHGetDesktopFolderWorker(&Size);
                    v30 = Size;
                    if ( v29 >= 0 )
                    {
                      if ( v28 == a3 )
                      {
                        v29 = 0;
                      }
                      else
                      {
                        v31 = v28;
                        v32 = 0;
                        v33 = 2;
                        do
                        {
                          v34 = *(unsigned __int16 *)v31;
                          if ( !(_WORD)v34 )
                            break;
                          v33 += v34;
                          ++v32;
                          v31 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v31 + v34);
                        }
                        while ( v31 );
                        v35 = a3;
                        v36 = 0;
                        do
                        {
                          v37 = *(unsigned __int16 *)v35;
                          if ( !(_WORD)v37 )
                            break;
                          v9 += v37;
                          ++v36;
                          v35 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v35 + v37);
                        }
                        while ( v35 );
                        if ( v32 == v36 && v33 == v9 && !memcmp_0(v28, a3, v33) )
                        {
                          v29 = 0;
                        }
                        else
                        {
                          if ( (**(int (__fastcall ***)(size_t, GUID *, __int64 *))v30)(
                                 v30,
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
                          v29 = (*(__int64 (__fastcall **)(size_t, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v30 + 56LL))(
                                  v30,
                                  v49,
                                  v28,
                                  a3);
                          v30 = Size;
                        }
                      }
                    }
                    if ( v30 )
                    {
                      Size = 0LL;
                      (*(void (__fastcall **)(size_t))(*(_QWORD *)v30 + 16LL))(v30);
                    }
                    CoTaskMemFree(v28);
                    if ( !v29 )
                    {
                      v39 = pv;
                      if ( pv )
                      {
                        pv = 0LL;
                        v40 = ReparseRelativeIDListInternal(v55, v39, v38, v56, 1, 0LL, &pv);
                        v41 = pv;
                        if ( v40 >= 0 )
                        {
                          SHILCombine(
                            (const struct _ITEMIDLIST_ABSOLUTE *)v52,
                            (const struct _ITEMIDLIST_RELATIVE *)pv,
                            &v57);
                          v7 = v57;
                        }
                        CoTaskMemFree(v41);
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_58:
          v42 = v56;
          if ( v56 )
          {
            v56 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
          }
        }
      }
      v43 = v55;
      if ( v55 )
      {
        v55 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      }
    }
    else if ( !(_DWORD)v56 || (v56 & 0x3000) != 0 )
    {
      v45 = v52;
      if ( v52 )
      {
        v46 = v52;
        do
        {
          lpVtbl_low = LOWORD(v46->lpVtbl);
          if ( !(_WORD)lpVtbl_low )
            break;
          v9 += lpVtbl_low;
          v46 = (LPMALLOC)((char *)v46 + lpVtbl_low);
        }
        while ( v46 );
        v7 = CoTaskMemAlloc(v9);
        if ( v7 )
        {
          if ( CoGetMalloc(1u, &v52) >= 0 )
          {
            v6 = ((__int64 (__fastcall *)(LPMALLOC, void *))v52->lpVtbl[2].QueryInterface)(v52, v7);
            ((void (__fastcall *)(LPMALLOC))v52->lpVtbl->Release)(v52);
          }
          memset_0(v7, 0, v6);
          memcpy_0(v7, v45, v9);
        }
      }
      else
      {
        v7 = 0LL;
      }
    }
  }
  CoTaskMemFree(0LL);
  return (struct _ITEMIDLIST_ABSOLUTE *)v7;
}
