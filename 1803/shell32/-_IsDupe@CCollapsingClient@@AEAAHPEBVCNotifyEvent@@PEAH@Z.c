/*
 * XREFs of ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x180037910
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18002A50C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x180091F68 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsingClient::_IsDupe(CCollapsingClient *this, const struct _ITEMIDLIST_ABSOLUTE **a2, int *a3)
{
  int *v3; // rbx
  int *v4; // rax
  CCollapsingClient *v6; // rdx
  int v7; // ecx
  int v8; // ebp
  __int64 v9; // r13
  const struct _ITEMIDLIST_ABSOLUTE **v10; // r12
  const struct _ITEMIDLIST_RELATIVE *v11; // r15
  const struct _ITEMIDLIST_RELATIVE *v12; // rsi
  int v13; // eax
  __int64 v14; // rdi
  int v15; // ebx
  __int64 v16; // rbx
  int v17; // r11d
  const struct _ITEMIDLIST_RELATIVE *v18; // rdx
  unsigned int v19; // r10d
  unsigned __int16 v20; // ax
  int v21; // r8d
  const struct _ITEMIDLIST_RELATIVE *v22; // rdx
  int v23; // r9d
  unsigned __int16 v24; // cx
  int v25; // eax
  int v26; // eax
  const struct _ITEMIDLIST_RELATIVE *v28; // rbx
  const struct _ITEMIDLIST_RELATIVE *v29; // rdi
  int v30; // eax
  unsigned int v31; // ebx
  unsigned int *v32; // rdx
  const struct _ITEMIDLIST_RELATIVE *v33; // rcx
  unsigned int v34; // esi
  unsigned int *v35; // rdx
  unsigned int v36; // [rsp+30h] [rbp-68h]
  __int64 v39; // [rsp+48h] [rbp-50h] BYREF
  __int64 v40; // [rsp+50h] [rbp-48h] BYREF

  *a3 = -1;
  v3 = a3;
  v4 = (int *)*((_QWORD *)this + 7);
  v6 = this;
  v36 = 0;
  if ( v4 )
    v7 = *v4;
  else
    v7 = 0;
  v8 = v7 - 1;
  v9 = 8LL * (v7 - 1);
  while ( v8 >= 0 )
  {
    v10 = *(const struct _ITEMIDLIST_ABSOLUTE ***)(*(_QWORD *)(*((_QWORD *)v6 + 7) + 8LL) + v9);
    if ( a2 == v10 )
    {
      v26 = 1;
      *v3 = v8;
      v36 = 1;
      goto LABEL_33;
    }
    if ( (*(_DWORD *)a2 & 0x6B81F) == 0 || (*(_DWORD *)v10 & 0x7FFFFFFF) != (*(_DWORD *)a2 & 0x7FFFFFFF) )
    {
LABEL_29:
      if ( (((*(_DWORD *)a2 & 0x2381F) != 0) & !_bittest((const signed __int32 *)a2, 0x1Au)) != 0
        && *(_DWORD *)v10 == 4096 )
      {
        v30 = ILIsParentIncludingHidden(v10[1], a2[1], 1);
        v3 = a3;
        v6 = this;
        if ( v30 )
        {
          v26 = 1;
          *a3 = -1;
          v36 = 1;
        }
        else
        {
          v26 = v36;
        }
        goto LABEL_33;
      }
      v3 = a3;
      v26 = v36;
      goto LABEL_32;
    }
    v11 = a2[1];
    v12 = v10[1];
    if ( v11 && v12 )
    {
      if ( (*(_DWORD *)a2 & 0xC0581E0) != 0 )
      {
        v31 = ILGetSizeAndDepth(a2[1], 0LL);
        if ( v31 != (unsigned int)ILGetSizeAndDepth(v12, v32) || memcmp_0(v11, v12, v31) )
          goto LABEL_29;
      }
      else
      {
        v40 = 0LL;
        v13 = STORAGE_SHGetDesktopFolderWorker(&v40);
        v14 = v40;
        v15 = v13;
        if ( v13 >= 0 )
        {
          v16 = 0x10000000LL;
          if ( v11 == v12 )
          {
            v15 = 0;
          }
          else
          {
            v17 = 0;
            v18 = v11;
            v19 = 2;
            do
            {
              v20 = *(_WORD *)v18;
              if ( !*(_WORD *)v18 )
                break;
              ++v17;
              v19 += v20;
              v18 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v18 + v20);
            }
            while ( v18 );
            v21 = 0;
            v22 = v12;
            v23 = 2;
            do
            {
              v24 = *(_WORD *)v22;
              if ( !*(_WORD *)v22 )
                break;
              ++v21;
              v23 += v24;
              v22 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v22 + v24);
            }
            while ( v22 );
            if ( v19 == v23 && v17 == v21 && !memcmp_0(v11, v12, v19) )
            {
              v15 = 0;
            }
            else
            {
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
                     v14,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v39) < 0 )
                v16 = 0LL;
              else
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
              v25 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v14 + 56LL))(
                      v14,
                      v16,
                      v11,
                      v12);
              v14 = v40;
              v15 = v25;
            }
          }
        }
        if ( v14 )
        {
          v40 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        if ( v15 )
          goto LABEL_29;
      }
    }
    else if ( v11 != v12 )
    {
      goto LABEL_29;
    }
    v28 = a2[2];
    v29 = v10[2];
    if ( v28 && v29 )
    {
      v33 = a2[2];
      if ( (*(_DWORD *)v10 & 0xC0581E0) != 0 )
      {
        v34 = ILGetSizeAndDepth(v33, 0LL);
        if ( v34 != (unsigned int)ILGetSizeAndDepth(v29, v35) || memcmp_0(v28, v29, v34) )
          goto LABEL_29;
      }
      else if ( !ILIsEqual((LPCITEMIDLIST)v33, (LPCITEMIDLIST)v10[2]) )
      {
        goto LABEL_29;
      }
    }
    else if ( v28 != v29 )
    {
      goto LABEL_29;
    }
    v3 = a3;
    v26 = 1;
    v36 = 1;
    *a3 = v8;
LABEL_32:
    v6 = this;
LABEL_33:
    --v8;
    v9 -= 8LL;
    if ( v26 )
      return v36;
  }
  return v36;
}
