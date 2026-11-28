/*
 * XREFs of ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18044F0E4
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180120368 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180120F5C (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18044E250 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x18044E620 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x18044EED0 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 * Callees:
 *     DSA_EnumCallback @ 0x1800AEA20 (DSA_EnumCallback.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinList::Save(struct _DSA **this, struct CPinnedList *a2)
{
  int *v4; // rsi
  unsigned int i; // ebx
  struct _DSA *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  LPVOID *v9; // rsi
  __int64 result; // rax
  __int64 v11; // rbx
  unsigned int v12; // eax
  IStream *pData; // [rsp+20h] [rbp-99h] BYREF
  __int64 v14; // [rsp+28h] [rbp-91h]
  struct _DSA **v15; // [rsp+30h] [rbp-89h]
  HRESULT v16; // [rsp+38h] [rbp-81h]
  _QWORD v17[22]; // [rsp+40h] [rbp-79h] BYREF
  char pv[4]; // [rsp+F0h] [rbp+37h] BYREF
  int v19; // [rsp+F4h] [rbp+3Bh] BYREF

  memset_0(&pData, 0, 0xC8uLL);
  v16 = 0;
  v4 = (int *)byte_1805E2120;
  for ( i = 0; i < 0x14; ++i )
    SHGetSpecialFolderLocation(0LL, *v4++, (LPITEMIDLIST *)&v17[i]);
  pData = (IStream *)(*(__int64 (__fastcall **)(struct CPinnedList *, __int64))(*(_QWORD *)a2 + 40LL))(a2, 1LL);
  if ( pData )
  {
    v14 = (*(__int64 (__fastcall **)(struct CPinnedList *, __int64))(*(_QWORD *)a2 + 48LL))(a2, 1LL);
    if ( v14 )
    {
      v6 = *this;
      v16 = 0;
      v15 = this;
      v17[20] = a2;
      DSA_EnumCallback(v6, (PFNDAENUMCALLBACK)CPinList::ILWriteCallback, &pData);
      if ( v16 < 0 || (pv[0] = -1, v16 = IStream_Write(pData, pv, 1u), v16 < 0) )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 48LL))(v14, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v7 = v16;
    }
    else
    {
      v7 = -2147024891;
      v16 = -2147024891;
    }
    if ( v7 < 0 )
      ((void (__fastcall *)(IStream *, _QWORD))pData->lpVtbl->SetSize)(pData, 0LL);
    ((void (__fastcall *)(IStream *))pData->lpVtbl->Release)(pData);
  }
  else
  {
    v16 = -2147024891;
  }
  v8 = 0;
  v9 = (LPVOID *)v17;
  do
  {
    CoTaskMemFree(*v9);
    ++v8;
    ++v9;
  }
  while ( v8 < 0x14 );
  (*(void (__fastcall **)(char *, int *))(*((_QWORD *)a2 + 2) + 64LL))((char *)a2 + 16, &v19);
  (*(void (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, (unsigned int)(v19 + 1));
  result = (unsigned int)v16;
  if ( v16 >= 0 )
  {
    v11 = *(_QWORD *)a2;
    v12 = (*(__int64 (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a2 + 80LL))(a2);
    (*(void (__fastcall **)(struct CPinnedList *, _QWORD))(v11 + 72))(a2, v12);
    return (unsigned int)v16;
  }
  return result;
}
