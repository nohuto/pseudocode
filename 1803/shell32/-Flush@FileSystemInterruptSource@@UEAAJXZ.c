/*
 * XREFs of ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x18002C8F0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18002BFE0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Flush@FileSystemInterruptSource@@W7EAAJXZ @ 0x1800EF7B0 (-Flush@FileSystemInterruptSource@@W7EAAJXZ.c)
 * Callees:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     DSA_DeleteAllItems @ 0x180056C70 (DSA_DeleteAllItems.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_EnumCallback @ 0x180093FF0 (DSA_EnumCallback.c)
 *     DSA_DeleteItem @ 0x180095620 (DSA_DeleteItem.c)
 *     Pidl_Set @ 0x18009AF24 (Pidl_Set.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::Flush(HDSA *this)
{
  struct _DSA *v3; // rax
  _QWORD *ItemPtr; // rax
  _QWORD *v5; // r14
  char v6; // bl
  CChangeNotify *v7; // rdi
  DWORD v8; // eax
  int v9; // edx
  __int64 v10; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v11; // r9
  int (*v12)(CChangeNotify *__hidden, int, unsigned int, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *, unsigned int); // r10
  void *v13; // rcx
  void *v14; // rcx
  char v15; // bl
  char v16; // bl
  __int64 *v17; // rsi
  char v18; // bl
  __int64 v19; // rdi
  DWORD v20; // eax
  __int64 *v21; // rdi
  __int64 v22; // rbx
  DWORD TickCount; // eax
  __int64 i; // [rsp+40h] [rbp-38h] BYREF

  if ( *((_DWORD *)this + 15) != 2 )
  {
    DSA_EnumCallback(this[274], (PFNDAENUMCALLBACK)_ClearFileNotifyInformationCopy, 0LL);
LABEL_3:
    g_pfn_DSA_DeleteAllItems(this[274]);
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 129) || *((_BYTE *)this + 2200) )
  {
    v21 = (__int64 *)this[13];
    *((_BYTE *)this + 2200) = 0;
    v22 = *v21;
    TickCount = GetTickCount();
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD, HDSA, _QWORD, DWORD))(v22 + 24))(
      v21,
      2147487744LL,
      0LL,
      this[5],
      0LL,
      TickCount);
    goto LABEL_3;
  }
  v3 = this[274];
  for ( i = 0LL; *(_DWORD *)v3; v3 = this[274] )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(v3, 0);
    v5 = ItemPtr;
    if ( *(_DWORD *)ItemPtr == 1 )
    {
      v15 = *((_BYTE *)this + 128);
      v7 = this[13];
      v8 = GetTickCount();
      v9 = v15 != 0 ? 8 : 2;
    }
    else if ( *(_DWORD *)ItemPtr == 2 )
    {
      v16 = *((_BYTE *)this + 128);
      v7 = this[13];
      v8 = GetTickCount();
      v9 = v16 != 0 ? 16 : 4;
    }
    else
    {
      if ( *(_DWORD *)ItemPtr != 3 )
      {
        if ( *(_DWORD *)ItemPtr == 4 )
        {
          i = ItemPtr[2];
          ItemPtr[2] = 0LL;
        }
        else if ( *(_DWORD *)ItemPtr == 5 )
        {
          v17 = (__int64 *)this[13];
          v18 = *((_BYTE *)this + 128);
          v19 = *v17;
          v20 = GetTickCount();
          (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64, _QWORD, DWORD))(v19 + 24))(
            v17,
            v18 != 0 ? -2147352576 : -2147483647,
            0LL,
            i,
            v5[2],
            v20);
          Pidl_Set(&i, 0LL);
        }
        goto LABEL_14;
      }
      v6 = *((_BYTE *)this + 128);
      v7 = this[13];
      v8 = GetTickCount();
      v9 = v6 != 0 ? 4096 : 0x2000;
    }
    v10 = v9 | 0x80000000;
    v11 = (const struct _ITEMIDLIST_ABSOLUTE *)v5[2];
    v12 = *(int (**)(CChangeNotify *__hidden, int, unsigned int, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *, unsigned int))(*(_QWORD *)v7 + 24LL);
    if ( v12 == CChangeNotify::NotifyEvent )
      CChangeNotify::NotifyEvent(v7, v10, 0, v11, 0LL, v8);
    else
      ((void (__fastcall *)(CChangeNotify *, __int64, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD, DWORD))v12)(
        v7,
        v10,
        0LL,
        v11,
        0LL,
        v8);
LABEL_14:
    CoTaskMemFree((LPVOID)v5[2]);
    v13 = (void *)v5[1];
    v5[2] = 0LL;
    CoTaskMemFree(v13);
    v5[1] = 0LL;
    g_pfn_DSA_DeleteItem(this[274], 0);
  }
  v14 = (void *)_InterlockedExchange64(&i, 0LL);
  if ( v14 )
    CoTaskMemFree(v14);
LABEL_4:
  *((_DWORD *)this + 15) = 0;
  return 0LL;
}
