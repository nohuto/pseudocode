/*
 * XREFs of ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800552E0
 * Callers:
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180051C90 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x18008E278 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800F9160 (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x1800165D0 (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ILIsEqual @ 0x1800543A0 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180054950 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180055BD0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     DPA_InsertPtr @ 0x1800887D0 (DPA_InsertPtr.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x18008C7E0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     DPA_DeletePtr @ 0x18008D3D0 (DPA_DeletePtr.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800A8548 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     memcmp_0 @ 0x180118F83 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsingClient::_MaybeAddEvent(CCollapsingClient *this, struct CNotifyEvent *a2)
{
  struct _ITEMIDLIST_RELATIVE **InstanceWithEvent; // rbx
  int v4; // r15d
  int *v5; // rax
  int v6; // ecx
  int *v7; // rax
  int v8; // ecx
  int v9; // r12d
  __int64 v10; // rdx
  struct _ITEMIDLIST_RELATIVE **v11; // rbp
  int v12; // ecx
  const struct _ITEMIDLIST_RELATIVE *v13; // rdi
  const struct _ITEMIDLIST_RELATIVE *v14; // r13
  int v15; // eax
  __int64 v16; // rbp
  int v17; // edi
  const struct _ITEMIDLIST_RELATIVE *v18; // rdx
  int v19; // r11d
  unsigned int v20; // r10d
  unsigned __int16 v21; // ax
  const struct _ITEMIDLIST_RELATIVE *v22; // rdx
  int v23; // r8d
  int v24; // r9d
  unsigned __int16 v25; // cx
  __int64 v26; // rdx
  int v27; // eax
  int v28; // eax
  PVOID v29; // rdi
  int v30; // eax
  int *v31; // rax
  int v32; // ecx
  int *v33; // rax
  int v34; // edx
  __int64 v35; // r9
  __int64 v36; // rcx
  int inserted; // edi
  __int64 v38; // rcx
  const struct _ITEMIDLIST_RELATIVE *v40; // r11
  const struct _ITEMIDLIST_RELATIVE *v41; // rdi
  int v42; // eax
  unsigned int *v43; // rdx
  int v44; // eax
  unsigned int v45; // r11d
  int v46; // eax
  int *v47; // rax
  int v48; // r9d
  __int64 v49; // rcx
  int v50; // eax
  const struct _ITEMIDLIST_RELATIVE *v51; // rcx
  unsigned int v52; // ebp
  unsigned int *v53; // rdx
  const void *v54; // r11
  int v55; // [rsp+30h] [rbp-88h]
  int i; // [rsp+34h] [rbp-84h]
  __int64 v57; // [rsp+38h] [rbp-80h]
  int v58; // [rsp+40h] [rbp-78h]
  struct _ITEMIDLIST_RELATIVE **v59; // [rsp+48h] [rbp-70h]
  const struct _ITEMIDLIST_RELATIVE *Buf1; // [rsp+50h] [rbp-68h]
  __int64 v61; // [rsp+60h] [rbp-58h] BYREF
  __int64 v62; // [rsp+68h] [rbp-50h] BYREF

  InstanceWithEvent = (struct _ITEMIDLIST_RELATIVE **)a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 8);
  v4 = 0;
  if ( (*(_DWORD *)a2 & 0x2381F) != 0
    && (*(_DWORD *)a2 & 0xC0581E0) == 0
    && ((v5 = (int *)*((_QWORD *)this + 7)) == 0LL ? (v6 = 0) : (v6 = *v5),
        v6 >= *((_DWORD *)this + 18)
     || (*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)this + 48LL))(this)) )
  {
    v58 = 1;
    CNotifyEvent::Release((CNotifyEvent *)InstanceWithEvent);
    v47 = (int *)*((_QWORD *)this + 7);
    v48 = *((_DWORD *)InstanceWithEvent + 6);
    if ( v47 )
    {
      v49 = *v47;
      if ( (_DWORD)v49 )
        v48 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v47 + 1) + 8 * v49 - 8) + 24LL);
    }
    InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                          4096,
                          *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
                          0LL,
                          v48,
                          0);
  }
  else
  {
    v58 = 0;
  }
  if ( !InstanceWithEvent )
    return 1LL;
  if ( !*((_DWORD *)this + 8) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
    CChangeNotify::SuspendResume(*((_QWORD *)this + 6), 5LL, *((_QWORD *)this + 1), 1LL);
  v7 = (int *)*((_QWORD *)this + 7);
  i = -1;
  v55 = 0;
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  v9 = v8 - 1;
  v10 = 8LL * (v8 - 1);
  v57 = v10;
  while ( v9 >= 0 )
  {
    v11 = *(struct _ITEMIDLIST_RELATIVE ***)(v10 + *(_QWORD *)(*((_QWORD *)this + 7) + 8LL));
    v59 = v11;
    if ( InstanceWithEvent == v11 )
    {
      v28 = 1;
      i = v9;
      v55 = 1;
    }
    else
    {
      v12 = *(_DWORD *)InstanceWithEvent;
      if ( (*(_DWORD *)InstanceWithEvent & 0x6B81F) == 0 || ((*(_DWORD *)v11 ^ v12) & 0x7FFFFFFF) != 0 )
        goto LABEL_38;
      v13 = InstanceWithEvent[1];
      v14 = v11[1];
      Buf1 = v13;
      if ( v13 && v14 )
      {
        if ( (v12 & 0xC0581E0) != 0 )
        {
          ILGetSizeAndDepth(v13, 0LL);
          v44 = ILGetSizeAndDepth(v14, v43);
          if ( v45 != v44 || memcmp_0(v13, v14, v45) )
            goto LABEL_38;
          v10 = v57;
        }
        else
        {
          v62 = 0LL;
          v15 = STORAGE_SHGetDesktopFolderWorker(&v62);
          v16 = v62;
          v17 = v15;
          if ( v15 >= 0 )
          {
            if ( Buf1 == v14 )
            {
              v17 = 0;
            }
            else
            {
              v18 = Buf1;
              v19 = 0;
              v20 = 2;
              do
              {
                v21 = *(_WORD *)v18;
                if ( !*(_WORD *)v18 )
                  break;
                ++v19;
                v20 += v21;
                v18 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v18 + v21);
              }
              while ( v18 );
              v22 = v14;
              v23 = 0;
              v24 = 2;
              do
              {
                v25 = *(_WORD *)v22;
                if ( !*(_WORD *)v22 )
                  break;
                ++v23;
                v24 += v25;
                v22 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v22 + v25);
              }
              while ( v22 );
              if ( v20 == v24 && v19 == v23 && !memcmp_0(Buf1, v14, v20) )
              {
                v17 = 0;
              }
              else
              {
                if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v16)(
                       v16,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &v61) < 0 )
                {
                  v26 = 0LL;
                }
                else
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
                  v26 = 0x10000000LL;
                }
                v27 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v16 + 56LL))(
                        v16,
                        v26,
                        Buf1,
                        v14);
                v16 = v62;
                v17 = v27;
              }
            }
          }
          if ( v16 )
          {
            v62 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          if ( v17 )
          {
LABEL_38:
            if ( (((*(_DWORD *)InstanceWithEvent & 0x2381F) != 0) & !_bittest(
                                                                       (const signed __int32 *)InstanceWithEvent,
                                                                       0x1Au)) != 0
              && *(_DWORD *)v59 == 4096 )
            {
              v42 = ILIsParentIncludingHidden(v59[1], InstanceWithEvent[1], 1);
              v10 = v57;
              if ( v42 )
              {
                i = -1;
                v55 = 1;
              }
            }
            else
            {
              v10 = v57;
            }
            v28 = v55;
            goto LABEL_42;
          }
          v11 = v59;
          v10 = v57;
        }
      }
      else if ( v13 != v14 )
      {
        goto LABEL_38;
      }
      v40 = InstanceWithEvent[2];
      v41 = v11[2];
      if ( v40 && v41 )
      {
        v51 = InstanceWithEvent[2];
        if ( (*(_DWORD *)v11 & 0xC0581E0) != 0 )
        {
          v52 = ILGetSizeAndDepth(v51, 0LL);
          if ( v52 != (unsigned int)ILGetSizeAndDepth(v41, v53) || memcmp_0(v54, v41, v52) )
            goto LABEL_38;
        }
        else if ( !ILIsEqual((LPCITEMIDLIST)v51, (LPCITEMIDLIST)v11[2]) )
        {
          goto LABEL_38;
        }
        v10 = v57;
      }
      else if ( v40 != v41 )
      {
        goto LABEL_38;
      }
      v28 = 1;
      i = v9;
      v55 = 1;
    }
LABEL_42:
    v10 -= 8LL;
    --v9;
    v57 = v10;
    if ( v28 )
      goto LABEL_43;
  }
  if ( !v55 )
    goto LABEL_51;
LABEL_43:
  if ( i == -1 )
    goto LABEL_64;
  v29 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 7), i);
  if ( v29 )
  {
    if ( *((_DWORD *)this + 8) )
    {
      v50 = *((_DWORD *)this + 16);
      if ( i < v50 )
      {
        *((_DWORD *)this + 16) = v50 - 1;
      }
      else if ( i == v50 )
      {
        *((_DWORD *)this + 16) = 0;
        *((_DWORD *)this + 8) = 0;
      }
    }
    v30 = *((_DWORD *)this + 17);
    if ( v30 > 0 )
      *((_DWORD *)this + 17) = v30 - 1;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v29 + 8, 0xFFFFFFFF) == 1 )
    {
      CoTaskMemFree(*((LPVOID *)v29 + 1));
      CoTaskMemFree(*((LPVOID *)v29 + 2));
      operator delete(v29, 0x28uLL);
    }
  }
LABEL_51:
  if ( v58
    || ((v31 = (int *)*((_QWORD *)this + 7)) == 0LL ? (v32 = 0) : (v32 = *v31), v32 < 2 * *((_DWORD *)this + 18) - 1) )
  {
    v33 = (int *)*((_QWORD *)this + 7);
    if ( v33 )
      v4 = *v33;
    v34 = v4 - 1;
    if ( v4 - 1 >= 0 )
    {
      v35 = v34;
      v36 = *((_QWORD *)v33 + 1) + 8LL * v34;
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)v36 + 24LL) <= *((_DWORD *)InstanceWithEvent + 6) )
          break;
        --v34;
        v36 -= 8LL;
        --v35;
      }
      while ( v35 >= 0 );
    }
    inserted = DPA_InsertPtr(*((HDPA *)this + 7), v34 + 1, InstanceWithEvent);
    if ( inserted != -1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)InstanceWithEvent + 8);
      v38 = *((_QWORD *)this + 6);
      *(_DWORD *)(v38 + 100) = 1;
      SetTimer(*(HWND *)(v38 + 24), 1uLL, 0x1F4u, 0LL);
      if ( *((_DWORD *)this + 8) )
      {
        v46 = *((_DWORD *)this + 16);
        if ( inserted <= v46 )
          *((_DWORD *)this + 16) = v46 + 1;
      }
      else if ( (*(_DWORD *)InstanceWithEvent & 0x1000) != 0
             && ILIsEqual(*((LPCITEMIDLIST *)this + 1), (LPCITEMIDLIST)InstanceWithEvent[1]) )
      {
        *((_DWORD *)this + 8) = 1;
        *((_DWORD *)this + 16) = inserted;
      }
    }
  }
  ++*((_DWORD *)this + 17);
LABEL_64:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) == 1 )
  {
    CoTaskMemFree(InstanceWithEvent[1]);
    CoTaskMemFree(InstanceWithEvent[2]);
    operator delete(InstanceWithEvent, 0x28uLL);
  }
  return 1LL;
}
