/*
 * XREFs of ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x1800ADFA0
 * Callers:
 *     ?Flush@FileSystemInterruptSource@@W7EAAJXZ @ 0x1801258E0 (-Flush@FileSystemInterruptSource@@W7EAAJXZ.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180030910 (DSA_DeleteAllItems.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_EnumCallback @ 0x1800AEA20 (DSA_EnumCallback.c)
 *     DSA_DeleteItem @ 0x1800B1540 (DSA_DeleteItem.c)
 *     Pidl_Set @ 0x1800BBF3C (Pidl_Set.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::Flush(FileSystemInterruptSource *this)
{
  struct _DSA *v2; // rax
  _QWORD *ItemPtr; // rax
  _QWORD *v4; // r14
  __int64 *v5; // rsi
  char v6; // bl
  __int64 v7; // rdi
  DWORD v8; // eax
  int v9; // esi
  __int64 *v10; // rdi
  __int64 v11; // rbx
  DWORD v12; // eax
  void *v13; // rcx
  __int64 *v14; // rdi
  __int64 v15; // rbx
  DWORD TickCount; // eax
  struct _DSA *v17; // rcx
  __int64 v19; // [rsp+40h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 15) != 2 )
  {
    v17 = (struct _DSA *)*((_QWORD *)this + 274);
    goto LABEL_21;
  }
  if ( *((_BYTE *)this + 129) || *((_BYTE *)this + 2200) )
  {
    v14 = (__int64 *)*((_QWORD *)this + 13);
    *((_BYTE *)this + 2200) = 0;
    v15 = *v14;
    TickCount = GetTickCount();
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, _QWORD, DWORD))(v15 + 24))(
      v14,
      2147487744LL,
      0LL,
      *((_QWORD *)this + 5),
      0LL,
      TickCount);
    v17 = (struct _DSA *)*((_QWORD *)this + 274);
LABEL_21:
    DSA_EnumCallback(v17, (PFNDAENUMCALLBACK)_ClearFileNotifyInformationCopy, 0LL);
    g_pfn_DSA_DeleteAllItems(*((HDSA *)this + 274));
    goto LABEL_22;
  }
  v2 = (struct _DSA *)*((_QWORD *)this + 274);
  v19 = 0LL;
  while ( *(_DWORD *)v2 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(v2, 0);
    v4 = ItemPtr;
    switch ( *(_DWORD *)ItemPtr )
    {
      case 1:
        v9 = *((_BYTE *)this + 128) != 0 ? 8 : 2;
        goto LABEL_15;
      case 2:
        v9 = *((_BYTE *)this + 128) != 0 ? 16 : 4;
        goto LABEL_15;
      case 3:
        v9 = *((_BYTE *)this + 128) != 0 ? 4096 : 0x2000;
LABEL_15:
        v10 = (__int64 *)*((_QWORD *)this + 13);
        v11 = *v10;
        v12 = GetTickCount();
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD, _QWORD, DWORD))(v11 + 24))(
          v10,
          v9 | 0x80000000,
          0LL,
          v4[2],
          0LL,
          v12);
        break;
      case 4:
        v19 = ItemPtr[2];
        ItemPtr[2] = 0LL;
        break;
      case 5:
        v5 = (__int64 *)*((_QWORD *)this + 13);
        v6 = *((_BYTE *)this + 128);
        v7 = *v5;
        v8 = GetTickCount();
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64, _QWORD, DWORD))(v7 + 24))(
          v5,
          v6 != 0 ? -2147352576 : -2147483647,
          0LL,
          v19,
          v4[2],
          v8);
        Pidl_Set(&v19, 0LL);
        break;
    }
    CoTaskMemFree((LPVOID)v4[2]);
    v13 = (void *)v4[1];
    v4[2] = 0LL;
    CoTaskMemFree(v13);
    v4[1] = 0LL;
    g_pfn_DSA_DeleteItem(*((HDSA *)this + 274), 0);
    v2 = (struct _DSA *)*((_QWORD *)this + 274);
  }
  Pidl_Set(&v19, 0LL);
LABEL_22:
  *((_DWORD *)this + 15) = 0;
  return 0LL;
}
