/*
 * XREFs of ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18003BF10
 * Callers:
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18003A180 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_AddToClients@CChangeNotify@@AEAAHJPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x180040B20 (-_AddToClients@CChangeNotify@@AEAAHJPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800AD7D4 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x18010194C (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x180012390 (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800397A0 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18003AE40 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ILIsEqual @ 0x180040320 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18004045C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800AA030 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     DPA_DeletePtr @ 0x1800AC340 (DPA_DeletePtr.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800C5D74 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801228EA (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsingClient::_MaybeAddEvent(CCollapsingClient *this, struct CNotifyEvent *a2)
{
  struct _ITEMIDLIST_RELATIVE **InstanceWithEvent; // rbx
  int *v4; // rax
  int v5; // ecx
  int *v6; // rax
  int v7; // ecx
  int v8; // r15d
  __int64 v9; // rdx
  _DWORD *v10; // rsi
  int v11; // ecx
  const struct _ITEMIDLIST_RELATIVE *v12; // r13
  const struct _ITEMIDLIST_RELATIVE *v13; // rbp
  int v14; // eax
  __int64 v15; // rsi
  int v16; // edi
  __int64 v17; // rdi
  int v18; // r11d
  const struct _ITEMIDLIST_RELATIVE *v19; // rdx
  unsigned int v20; // r10d
  unsigned __int16 v21; // ax
  int v22; // r8d
  const struct _ITEMIDLIST_RELATIVE *v23; // rdx
  int v24; // r9d
  unsigned __int16 v25; // cx
  int v26; // eax
  const struct _ITEMIDLIST_ABSOLUTE **v27; // r13
  int v28; // eax
  PVOID v29; // rdi
  int v30; // eax
  HANDLE ProcessHeap; // rax
  int *v32; // rax
  int v33; // ecx
  int *v34; // rax
  int v35; // edx
  int v36; // edx
  __int64 v37; // r9
  __int64 v38; // rcx
  int inserted; // edi
  __int64 v40; // rcx
  __int64 v41; // rdx
  const struct _ITEMIDLIST_RELATIVE *v43; // rdi
  const struct _ITEMIDLIST_RELATIVE *v44; // rsi
  const struct _ITEMIDLIST_RELATIVE *v45; // rbp
  const struct _ITEMIDLIST_RELATIVE *v46; // r15
  int v47; // esi
  struct IShellFolder *v48; // rcx
  int v49; // eax
  int v50; // eax
  int *v51; // rax
  int v52; // r9d
  __int64 v53; // rcx
  unsigned int v54; // edi
  unsigned int *v55; // rdx
  int v56; // eax
  const struct _ITEMIDLIST_RELATIVE *v57; // rcx
  unsigned int v58; // ebp
  unsigned int *v59; // rdx
  int v60; // [rsp+30h] [rbp-78h]
  int i; // [rsp+34h] [rbp-74h]
  _DWORD *v62; // [rsp+38h] [rbp-70h]
  __int64 v63; // [rsp+40h] [rbp-68h]
  int v64; // [rsp+48h] [rbp-60h]
  __int64 v65; // [rsp+50h] [rbp-58h] BYREF
  __int64 v66; // [rsp+58h] [rbp-50h] BYREF
  struct IShellFolder *v67; // [rsp+60h] [rbp-48h] BYREF

  InstanceWithEvent = (struct _ITEMIDLIST_RELATIVE **)a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 8);
  if ( (*(_DWORD *)a2 & 0x2381F) != 0
    && (*(_DWORD *)a2 & 0xC0581E0) == 0
    && ((v4 = (int *)*((_QWORD *)this + 7)) == 0LL ? (v5 = 0) : (v5 = *v4),
        v5 >= *((_DWORD *)this + 18)
     || (*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)this + 48LL))(this)) )
  {
    v64 = 1;
    CNotifyEvent::Release((CNotifyEvent *)InstanceWithEvent);
    v51 = (int *)*((_QWORD *)this + 7);
    v52 = *((_DWORD *)InstanceWithEvent + 6);
    if ( v51 )
    {
      v53 = *v51;
      if ( (_DWORD)v53 )
        v52 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v51 + 1) + 8 * v53 - 8) + 24LL);
    }
    InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                          4096,
                          *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
                          0LL,
                          v52,
                          0);
  }
  else
  {
    v64 = 0;
  }
  if ( !InstanceWithEvent )
    return 1LL;
  if ( !*((_DWORD *)this + 8) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
    CChangeNotify::SuspendResume(*((_QWORD *)this + 6), 5u, *((const struct _ITEMIDLIST_RELATIVE **)this + 1), 1);
  v6 = (int *)*((_QWORD *)this + 7);
  i = -1;
  v60 = 0;
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  v8 = v7 - 1;
  v9 = 8LL * (v7 - 1);
  v63 = v9;
  while ( v8 >= 0 )
  {
    v10 = *(_DWORD **)(v9 + *(_QWORD *)(*((_QWORD *)this + 7) + 8LL));
    v62 = v10;
    if ( InstanceWithEvent == (struct _ITEMIDLIST_RELATIVE **)v10 )
    {
      v28 = 1;
      i = v8;
      v60 = 1;
    }
    else
    {
      v11 = *(_DWORD *)InstanceWithEvent;
      if ( (*(_DWORD *)InstanceWithEvent & 0x6B81F) == 0 || ((*v10 ^ v11) & 0x7FFFFFFF) != 0 )
      {
LABEL_49:
        v27 = (const struct _ITEMIDLIST_ABSOLUTE **)v10;
LABEL_37:
        if ( (((*(_DWORD *)InstanceWithEvent & 0x2381F) != 0) & !_bittest(
                                                                   (const signed __int32 *)InstanceWithEvent,
                                                                   0x1Au)) != 0
          && *(_DWORD *)v27 == 4096 )
        {
          v49 = ILIsParentIncludingHidden(v27[1], InstanceWithEvent[1], 1);
          v9 = v63;
          if ( v49 )
          {
            i = -1;
            v60 = 1;
          }
        }
        else
        {
          v9 = v63;
        }
        v28 = v60;
        goto LABEL_41;
      }
      v12 = InstanceWithEvent[1];
      v13 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v10 + 1);
      if ( v12 && v13 )
      {
        if ( (v11 & 0xC0581E0) != 0 )
        {
          v54 = ILGetSizeAndDepth(InstanceWithEvent[1], 0LL);
          if ( v54 != ILGetSizeAndDepth(v13, v55) || memcmp_0(v12, v13, v54) )
            goto LABEL_49;
          v9 = v63;
        }
        else
        {
          v66 = 0LL;
          v14 = STORAGE_SHGetDesktopFolderWorker(&v66, v9);
          v15 = v66;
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
                       &v65) < 0 )
                  v17 = 0LL;
                else
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
                v26 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v15 + 56LL))(
                        v15,
                        v17,
                        v12,
                        v13);
                v15 = v66;
                v16 = v26;
              }
            }
          }
          if ( v15 )
          {
            v66 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          if ( v16 )
          {
LABEL_36:
            v27 = (const struct _ITEMIDLIST_ABSOLUTE **)v62;
            goto LABEL_37;
          }
          v10 = v62;
          v9 = v63;
        }
      }
      else if ( v12 != v13 )
      {
        goto LABEL_49;
      }
      v43 = InstanceWithEvent[2];
      v44 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v10 + 2);
      if ( v43 && v44 )
      {
        v27 = (const struct _ITEMIDLIST_ABSOLUTE **)v62;
        v57 = InstanceWithEvent[2];
        if ( (*v62 & 0xC0581E0) != 0 )
        {
          v58 = ILGetSizeAndDepth(v57, 0LL);
          if ( v58 != ILGetSizeAndDepth(v44, v59) || memcmp_0(v43, v44, v58) )
            goto LABEL_37;
        }
        else if ( !ILIsEqual((LPCITEMIDLIST)v57, (LPCITEMIDLIST)v44) )
        {
          goto LABEL_37;
        }
        v9 = v63;
      }
      else if ( v43 != v44 )
      {
        goto LABEL_36;
      }
      v28 = 1;
      i = v8;
      v60 = 1;
    }
LABEL_41:
    v9 -= 8LL;
    --v8;
    v63 = v9;
    if ( v28 )
      goto LABEL_42;
  }
  if ( !v60 )
    goto LABEL_54;
LABEL_42:
  if ( i == -1 )
    goto LABEL_67;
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
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v29);
    }
  }
LABEL_54:
  if ( v64
    || ((v32 = (int *)*((_QWORD *)this + 7)) == 0LL ? (v33 = 0) : (v33 = *v32), v33 < 2 * *((_DWORD *)this + 18) - 1) )
  {
    v34 = (int *)*((_QWORD *)this + 7);
    if ( v34 )
      v35 = *v34;
    else
      v35 = 0;
    v36 = v35 - 1;
    if ( v36 >= 0 )
    {
      v37 = v36;
      v38 = *((_QWORD *)v34 + 1) + 8LL * v36;
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)v38 + 24LL) <= *((_DWORD *)InstanceWithEvent + 6) )
          break;
        --v36;
        v38 -= 8LL;
        --v37;
      }
      while ( v37 >= 0 );
    }
    inserted = DPA_InsertPtr(*((HDPA *)this + 7), v36 + 1, InstanceWithEvent);
    if ( inserted != -1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)InstanceWithEvent + 8);
      v40 = *((_QWORD *)this + 6);
      *(_DWORD *)(v40 + 96) = 1;
      SetTimer(*(HWND *)(v40 + 24), 1uLL, 0x1F4u, 0LL);
      if ( *((_DWORD *)this + 8) )
      {
        v56 = *((_DWORD *)this + 16);
        if ( inserted <= v56 )
          *((_DWORD *)this + 16) = v56 + 1;
      }
      else if ( (*(_DWORD *)InstanceWithEvent & 0x1000) != 0 )
      {
        v45 = InstanceWithEvent[1];
        v46 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 1);
        v67 = 0LL;
        v47 = STORAGE_SHGetDesktopFolderWorker(&v67, v41);
        if ( v47 >= 0 )
          v47 = SHCompareIDs(v67, 0x10000000LL, v46, v45, 0LL);
        v48 = v67;
        if ( v67 )
        {
          v67 = 0LL;
          ((void (__fastcall *)(struct IShellFolder *))v48->lpVtbl->Release)(v48);
        }
        if ( !v47 )
        {
          *((_DWORD *)this + 8) = 1;
          *((_DWORD *)this + 16) = inserted;
        }
      }
    }
  }
  ++*((_DWORD *)this + 17);
LABEL_67:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) == 1 )
  {
    CoTaskMemFree(InstanceWithEvent[1]);
    CoTaskMemFree(InstanceWithEvent[2]);
    CZeroInitNew::operator delete(InstanceWithEvent);
  }
  return 1LL;
}
