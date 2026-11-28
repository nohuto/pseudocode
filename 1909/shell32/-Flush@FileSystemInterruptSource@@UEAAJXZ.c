/*
 * XREFs of ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x180035690
 * Callers:
 *     ?Flush@FileSystemInterruptSource@@WBA@EAAJXZ @ 0x18011B380 (-Flush@FileSystemInterruptSource@@WBA@EAAJXZ.c)
 *     ?Flush@FileSystemInterruptSource@@WBI@EAAJXZ @ 0x18011B390 (-Flush@FileSystemInterruptSource@@WBI@EAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x180030C60 (DSA_DeleteAllItems.c)
 *     DSA_EnumCallback @ 0x1800359E0 (DSA_EnumCallback.c)
 *     DSA_DeleteItem @ 0x180039440 (DSA_DeleteItem.c)
 *     Pidl_Set @ 0x180045244 (Pidl_Set.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::Flush(FileSystemInterruptSource *this)
{
  struct _DSA *v3; // rax
  _QWORD *ItemPtr; // rax
  _QWORD *v5; // r14
  int v6; // esi
  __int64 *v7; // rdi
  __int64 v8; // rbx
  DWORD v9; // eax
  void *v10; // rcx
  __int64 *v11; // rdi
  __int64 v12; // rbx
  DWORD TickCount; // eax
  __int64 *v14; // rsi
  char v15; // bl
  __int64 v16; // rdi
  DWORD v17; // eax
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 23) == 2 )
  {
    if ( *((_BYTE *)this + 173) || *((_BYTE *)this + 2248) )
    {
      v11 = (__int64 *)*((_QWORD *)this + 17);
      *((_BYTE *)this + 2248) = 0;
      v12 = *v11;
      TickCount = GetTickCount();
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, _QWORD, DWORD))(v12 + 24))(
        v11,
        2147487744LL,
        0LL,
        *((_QWORD *)this + 9),
        0LL,
        TickCount);
      goto LABEL_3;
    }
    v3 = (struct _DSA *)*((_QWORD *)this + 280);
    v18 = 0LL;
    while ( 1 )
    {
      if ( !*(_DWORD *)v3 )
      {
        Pidl_Set(&v18, 0LL);
        goto LABEL_4;
      }
      ItemPtr = g_pfn_DSA_GetItemPtr(v3, 0);
      v5 = ItemPtr;
      if ( *(_DWORD *)ItemPtr == 1 )
        break;
      switch ( *(_DWORD *)ItemPtr )
      {
        case 2:
          v6 = *((_BYTE *)this + 172) != 0 ? 16 : 4;
          goto LABEL_13;
        case 3:
          v6 = *((_BYTE *)this + 172) != 0 ? 4096 : 0x2000;
LABEL_13:
          v7 = (__int64 *)*((_QWORD *)this + 17);
          v8 = *v7;
          v9 = GetTickCount();
          (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD, _QWORD, DWORD))(v8 + 24))(
            v7,
            v6 | 0x80000000,
            0LL,
            v5[2],
            0LL,
            v9);
          break;
        case 4:
          v18 = ItemPtr[2];
          ItemPtr[2] = 0LL;
          break;
        case 5:
          v14 = (__int64 *)*((_QWORD *)this + 17);
          v15 = *((_BYTE *)this + 172);
          v16 = *v14;
          v17 = GetTickCount();
          (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64, _QWORD, DWORD))(v16 + 24))(
            v14,
            v15 != 0 ? -2147352576 : -2147483647,
            0LL,
            v18,
            v5[2],
            v17);
          Pidl_Set(&v18, 0LL);
          break;
      }
      CoTaskMemFree((LPVOID)v5[2]);
      v10 = (void *)v5[1];
      v5[2] = 0LL;
      CoTaskMemFree(v10);
      v5[1] = 0LL;
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 280), 0);
      v3 = (struct _DSA *)*((_QWORD *)this + 280);
    }
    v6 = *((_BYTE *)this + 172) != 0 ? 8 : 2;
    goto LABEL_13;
  }
  DSA_EnumCallback(*((HDSA *)this + 280), (PFNDAENUMCALLBACK)_ClearFileNotifyInformationCopy, 0LL);
LABEL_3:
  g_pfn_DSA_DeleteAllItems(*((HDSA *)this + 280));
LABEL_4:
  *((_DWORD *)this + 23) = 0;
  return 0LL;
}
