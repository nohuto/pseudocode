/*
 * XREFs of ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800372F0
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x18002FCB8 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18002FD90 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800D92A8 (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x18001E028 (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18002A50C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ @ 0x18002DBE0 (-v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18002E950 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x180091F68 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     DPA_DeletePtr @ 0x180094170 (DPA_DeletePtr.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x18009E5FC (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsingClient::_MaybeAddEvent(CCollapsingClient *this, struct CNotifyEvent *a2)
{
  struct _ITEMIDLIST_RELATIVE **InstanceWithEvent; // rbx
  int v4; // r14d
  int *v5; // rax
  int v6; // ecx
  _BOOL8 (__fastcall *v7)(CRegisteredClient *); // rax
  BOOL IsOutgoingQueueFull; // eax
  int *v9; // rax
  int v10; // ecx
  int v11; // r15d
  __int64 v12; // r13
  struct _ITEMIDLIST_RELATIVE **v13; // r12
  const struct _ITEMIDLIST_RELATIVE *v14; // rcx
  struct _ITEMIDLIST_RELATIVE *v15; // rax
  int v16; // edi
  __int64 v17; // rdi
  const struct _ITEMIDLIST_RELATIVE *v18; // rdx
  int v19; // r11d
  unsigned int v20; // r10d
  unsigned __int16 v21; // ax
  const struct _ITEMIDLIST_RELATIVE *v22; // rdx
  int v23; // r9d
  int v24; // r8d
  unsigned __int16 v25; // cx
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // eax
  PVOID v29; // rdi
  int v30; // eax
  HANDLE ProcessHeap; // rax
  int *v32; // rax
  int v33; // ecx
  int *v34; // rax
  int v35; // edx
  __int64 v36; // r9
  __int64 v37; // rcx
  int inserted; // edi
  __int64 v39; // rcx
  unsigned int v41; // edi
  unsigned int *v42; // rdx
  const struct _ITEMIDLIST_RELATIVE *v43; // rdi
  const struct _ITEMIDLIST_RELATIVE *v44; // rbp
  __int64 v45; // rdx
  int v46; // r9d
  int v47; // eax
  int v48; // eax
  const struct _ITEMIDLIST_RELATIVE *v49; // rcx
  unsigned int v50; // r14d
  unsigned int *v51; // rdx
  int v52; // [rsp+30h] [rbp-88h]
  int i; // [rsp+34h] [rbp-84h]
  int v54; // [rsp+38h] [rbp-80h]
  const struct _ITEMIDLIST_RELATIVE *Buf2; // [rsp+40h] [rbp-78h]
  const struct _ITEMIDLIST_RELATIVE *Buf1; // [rsp+48h] [rbp-70h]
  __int64 v57; // [rsp+50h] [rbp-68h]
  __int64 v58; // [rsp+60h] [rbp-58h] BYREF
  __int64 v59; // [rsp+68h] [rbp-50h] BYREF

  InstanceWithEvent = (struct _ITEMIDLIST_RELATIVE **)a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 8);
  v4 = 0;
  if ( (*(_DWORD *)a2 & 0x2381F) != 0
    && (*(_DWORD *)a2 & 0xC0581E0) == 0
    && ((v5 = (int *)*((_QWORD *)this + 7)) == 0LL ? (v6 = 0) : (v6 = *v5),
        v6 >= *((_DWORD *)this + 18)
     || ((v7 = *(_BOOL8 (__fastcall **)(CRegisteredClient *))(*(_QWORD *)this + 48LL),
          v7 == CRegisteredClient::v_IsOutgoingQueueFull)
       ? (IsOutgoingQueueFull = CRegisteredClient::v_IsOutgoingQueueFull(this))
       : (IsOutgoingQueueFull = v7(this)),
         IsOutgoingQueueFull)) )
  {
    v54 = 1;
    CNotifyEvent::Release((CNotifyEvent *)InstanceWithEvent);
    v45 = *((_QWORD *)this + 7);
    v46 = *((_DWORD *)InstanceWithEvent + 6);
    if ( v45 && *(_DWORD *)v45 )
      v46 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 8) + 8LL * (*(_DWORD *)v45 - 1)) + 24LL);
    InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                          4096,
                          *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
                          0LL,
                          v46,
                          0);
  }
  else
  {
    v54 = 0;
  }
  if ( !InstanceWithEvent )
    return 1LL;
  if ( !*((_DWORD *)this + 8) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
    CChangeNotify::SuspendResume(*((_QWORD *)this + 6), 5u, *((const struct _ITEMIDLIST_RELATIVE **)this + 1), 1);
  v9 = (int *)*((_QWORD *)this + 7);
  i = -1;
  v52 = 0;
  if ( v9 )
    v10 = *v9;
  else
    v10 = 0;
  v11 = v10 - 1;
  v12 = 8LL * (v10 - 1);
  while ( v11 >= 0 )
  {
    v13 = *(struct _ITEMIDLIST_RELATIVE ***)(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + v12);
    if ( InstanceWithEvent == v13 )
    {
      v28 = 1;
      i = v11;
      v52 = 1;
      goto LABEL_44;
    }
    if ( (*(_DWORD *)InstanceWithEvent & 0x6B81F) == 0
      || (*(_DWORD *)v13 & 0x7FFFFFFF) != (*(_DWORD *)InstanceWithEvent & 0x7FFFFFFF) )
    {
      goto LABEL_41;
    }
    v14 = InstanceWithEvent[1];
    v15 = v13[1];
    Buf2 = v15;
    Buf1 = v14;
    if ( v14 && v15 )
    {
      if ( (*(_DWORD *)InstanceWithEvent & 0xC0581E0) == 0 )
      {
        v59 = 0LL;
        v16 = STORAGE_SHGetDesktopFolderWorker(&v59);
        if ( v16 < 0 )
          goto LABEL_37;
        v17 = v59;
        v57 = v59;
        if ( Buf1 == Buf2 )
        {
          v27 = v59;
          v16 = 0;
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
          v22 = Buf2;
          v23 = 2;
          v24 = 0;
          do
          {
            v25 = *(_WORD *)v22;
            if ( !*(_WORD *)v22 )
              break;
            ++v24;
            v23 += v25;
            v22 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v22 + v25);
          }
          while ( v22 );
          if ( v20 == v23 && v19 == v24 && !memcmp_0(Buf1, Buf2, v20) )
          {
            v27 = v57;
            v16 = 0;
          }
          else
          {
            if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
                   v17,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &v58) < 0 )
            {
              v26 = 0LL;
            }
            else
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
              v26 = 0x10000000LL;
            }
            v16 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v17 + 56LL))(
                    v17,
                    v26,
                    Buf1,
                    Buf2);
LABEL_37:
            v27 = v59;
          }
        }
        if ( v27 )
        {
          v59 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        if ( v16 )
          goto LABEL_41;
        goto LABEL_71;
      }
      v41 = ILGetSizeAndDepth(v14, 0LL);
      if ( v41 != (unsigned int)ILGetSizeAndDepth(Buf2, v42) || memcmp_0(Buf1, Buf2, v41) )
        goto LABEL_41;
    }
    else if ( v14 != v15 )
    {
      goto LABEL_41;
    }
LABEL_71:
    v43 = InstanceWithEvent[2];
    v44 = v13[2];
    if ( v43 && v44 )
    {
      v49 = InstanceWithEvent[2];
      if ( (*(_DWORD *)v13 & 0xC0581E0) != 0 )
      {
        v50 = ILGetSizeAndDepth(v49, 0LL);
        if ( v50 != (unsigned int)ILGetSizeAndDepth(v44, v51) || memcmp_0(v43, v44, v50) )
        {
          v4 = 0;
LABEL_41:
          if ( (((*(_DWORD *)InstanceWithEvent & 0x2381F) != 0) & !_bittest(
                                                                     (const signed __int32 *)InstanceWithEvent,
                                                                     0x1Au)) != 0
            && *(_DWORD *)v13 == 4096
            && ILIsParentIncludingHidden(v13[1], InstanceWithEvent[1], 1) )
          {
            v28 = 1;
            i = -1;
            v52 = 1;
          }
          else
          {
            v28 = v52;
          }
          goto LABEL_44;
        }
        v4 = 0;
      }
      else if ( !ILIsEqual((LPCITEMIDLIST)v49, (LPCITEMIDLIST)v13[2]) )
      {
        goto LABEL_41;
      }
    }
    else if ( v43 != v44 )
    {
      goto LABEL_41;
    }
    v28 = 1;
    i = v11;
    v52 = 1;
LABEL_44:
    --v11;
    v12 -= 8LL;
    if ( v28 )
      goto LABEL_45;
  }
  if ( !v52 )
    goto LABEL_53;
LABEL_45:
  if ( i == -1 )
    goto LABEL_66;
  v29 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 7), i);
  if ( v29 )
  {
    if ( *((_DWORD *)this + 8) )
    {
      v47 = *((_DWORD *)this + 16);
      if ( i < v47 )
      {
        *((_DWORD *)this + 16) = v47 - 1;
      }
      else if ( i == v47 )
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
LABEL_53:
  if ( v54
    || ((v32 = (int *)*((_QWORD *)this + 7)) == 0LL ? (v33 = 0) : (v33 = *v32), v33 < 2 * *((_DWORD *)this + 18) - 1) )
  {
    v34 = (int *)*((_QWORD *)this + 7);
    if ( v34 )
      v4 = *v34;
    v35 = v4 - 1;
    if ( v4 - 1 >= 0 )
    {
      v36 = v35;
      v37 = *((_QWORD *)v34 + 1) + 8LL * v35;
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)v37 + 24LL) <= *((_DWORD *)InstanceWithEvent + 6) )
          break;
        --v35;
        v37 -= 8LL;
        --v36;
      }
      while ( v36 >= 0 );
    }
    inserted = DPA_InsertPtr(*((HDPA *)this + 7), v35 + 1, InstanceWithEvent);
    if ( inserted != -1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)InstanceWithEvent + 8);
      v39 = *((_QWORD *)this + 6);
      *(_DWORD *)(v39 + 96) = 1;
      SetTimer(*(HWND *)(v39 + 24), 1uLL, 0x1F4u, 0LL);
      if ( *((_DWORD *)this + 8) )
      {
        v48 = *((_DWORD *)this + 16);
        if ( inserted <= v48 )
          *((_DWORD *)this + 16) = v48 + 1;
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
LABEL_66:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) == 1 )
  {
    CoTaskMemFree(InstanceWithEvent[1]);
    CoTaskMemFree(InstanceWithEvent[2]);
    CZeroInitNew::operator delete(InstanceWithEvent);
  }
  return 1LL;
}
