/*
 * XREFs of ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x180054F50
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180053AD0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ILIsEqual @ 0x1800543A0 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180054950 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x18008C7E0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180118F83 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsingClient::_IsDupe(CCollapsingClient *this, const struct _ITEMIDLIST_RELATIVE **a2, int *a3)
{
  int *v4; // rax
  int *v5; // r11
  CCollapsingClient *v6; // rdx
  int v7; // ecx
  int v8; // r12d
  __int64 v9; // r13
  const struct _ITEMIDLIST_RELATIVE **v10; // r15
  int v11; // ecx
  const struct _ITEMIDLIST_RELATIVE *v12; // r14
  const struct _ITEMIDLIST_RELATIVE *v13; // rbp
  int v14; // eax
  __int64 v15; // rdi
  int v16; // ebx
  __int64 v17; // rbx
  int v18; // r11d
  const struct _ITEMIDLIST_RELATIVE *v19; // rdx
  unsigned int v20; // r10d
  unsigned __int16 v21; // ax
  int v22; // r8d
  const struct _ITEMIDLIST_RELATIVE *v23; // rdx
  int v24; // r9d
  unsigned __int16 v25; // cx
  int v26; // eax
  int v27; // eax
  const struct _ITEMIDLIST_RELATIVE *v29; // r11
  const struct _ITEMIDLIST_RELATIVE *v30; // rbx
  int v31; // eax
  unsigned int *v32; // rdx
  int v33; // eax
  unsigned int v34; // r11d
  const struct _ITEMIDLIST_RELATIVE *v35; // rcx
  unsigned int v36; // edi
  unsigned int *v37; // rdx
  const void *v38; // r11
  unsigned int v39; // [rsp+30h] [rbp-68h]
  __int64 v42; // [rsp+48h] [rbp-50h] BYREF
  __int64 v43; // [rsp+50h] [rbp-48h] BYREF

  *a3 = -1;
  v4 = (int *)*((_QWORD *)this + 7);
  v5 = a3;
  v6 = this;
  v39 = 0;
  if ( v4 )
    v7 = *v4;
  else
    v7 = 0;
  v8 = v7 - 1;
  v9 = 8LL * (v7 - 1);
  while ( v8 >= 0 )
  {
    v10 = *(const struct _ITEMIDLIST_RELATIVE ***)(*(_QWORD *)(*((_QWORD *)v6 + 7) + 8LL) + v9);
    if ( a2 == v10 )
    {
      v27 = 1;
      *v5 = v8;
      v39 = 1;
      goto LABEL_30;
    }
    v11 = *(_DWORD *)a2;
    if ( (*(_DWORD *)a2 & 0x6B81F) == 0 || ((v11 ^ *(_DWORD *)v10) & 0x7FFFFFFF) != 0 )
      goto LABEL_26;
    v12 = a2[1];
    v13 = v10[1];
    if ( v12 && v13 )
    {
      if ( (v11 & 0xC0581E0) != 0 )
      {
        ILGetSizeAndDepth(a2[1], 0LL);
        v33 = ILGetSizeAndDepth(v13, v32);
        if ( v34 != v33 || memcmp_0(v12, v13, v34) )
          goto LABEL_26;
      }
      else
      {
        v43 = 0LL;
        v14 = STORAGE_SHGetDesktopFolderWorker(&v43);
        v15 = v43;
        v16 = v14;
        if ( v14 >= 0 )
        {
          v17 = 0x10000000LL;
          if ( v12 == v13 )
          {
            v16 = 0;
          }
          else
          {
            v18 = 0;
            v19 = v12;
            v20 = 2;
            do
            {
              v21 = *(_WORD *)v19;
              if ( !*(_WORD *)v19 )
                break;
              ++v18;
              v20 += v21;
              v19 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v19 + v21);
            }
            while ( v19 );
            v22 = 0;
            v23 = v13;
            v24 = 2;
            do
            {
              v25 = *(_WORD *)v23;
              if ( !*(_WORD *)v23 )
                break;
              ++v22;
              v24 += v25;
              v23 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v23 + v25);
            }
            while ( v23 );
            if ( v20 == v24 && v18 == v22 && !memcmp_0(v12, v13, v20) )
            {
              v16 = 0;
            }
            else
            {
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v15)(
                     v15,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v42) < 0 )
                v17 = 0LL;
              else
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
              v26 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v15 + 56LL))(
                      v15,
                      v17,
                      v12,
                      v13);
              v15 = v43;
              v16 = v26;
            }
          }
        }
        if ( v15 )
        {
          v43 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        if ( v16 )
          goto LABEL_26;
      }
    }
    else if ( v12 != v13 )
    {
      goto LABEL_26;
    }
    v29 = a2[2];
    v30 = v10[2];
    if ( v29 && v30 )
    {
      v35 = a2[2];
      if ( (*(_DWORD *)v10 & 0xC0581E0) != 0 )
      {
        v36 = ILGetSizeAndDepth(v35, 0LL);
        if ( v36 == (unsigned int)ILGetSizeAndDepth(v30, v37) && !memcmp_0(v38, v30, v36) )
        {
LABEL_37:
          v5 = a3;
          v27 = 1;
          v39 = 1;
          *a3 = v8;
          goto LABEL_30;
        }
      }
      else if ( ILIsEqual((LPCITEMIDLIST)v35, (LPCITEMIDLIST)v10[2]) )
      {
        goto LABEL_37;
      }
    }
    else if ( v29 == v30 )
    {
      goto LABEL_37;
    }
LABEL_26:
    if ( (((*(_DWORD *)a2 & 0x2381F) != 0) & !_bittest((const signed __int32 *)a2, 0x1Au)) != 0
      && *(_DWORD *)v10 == 4096 )
    {
      v31 = ILIsParentIncludingHidden(v10[1], a2[1], 1);
      v5 = a3;
      if ( v31 )
      {
        v27 = 1;
        *a3 = -1;
        v39 = 1;
        goto LABEL_30;
      }
    }
    else
    {
      v5 = a3;
    }
    v27 = v39;
LABEL_30:
    v6 = this;
    --v8;
    v9 -= 8LL;
    if ( v27 )
      return v39;
  }
  return v39;
}
