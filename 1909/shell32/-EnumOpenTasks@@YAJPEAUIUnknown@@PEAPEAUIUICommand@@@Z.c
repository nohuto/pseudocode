/*
 * XREFs of ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1802352F4
 * Callers:
 *     EnumCommonTasks @ 0x18023F080 (EnumCommonTasks.c)
 * Callees:
 *     ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x180011B90 (-IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801C764C (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@PEAPEAX@Z @ 0x180228568 (-Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@P.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x180228904 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     ?Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180234E68 (-Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180235144 (-Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEB.c)
 *     ?SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z @ 0x180238C3C (-SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x18023A178 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 *     ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18023B0C8 (-_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall EnumOpenTasks(struct IUnknown *a1, struct IUICommand **a2)
{
  BOOL v4; // r14d
  const struct _GUID *v5; // r9
  const unsigned __int16 *v6; // r8
  int OpenWithSimpleTaskItem; // ebx
  __int64 v8; // r8
  struct IEnumUICommand *v9; // r9
  CSimpleTaskItem *v10; // rdi
  int SingleItemSplitDefaultCommand; // eax
  struct _GUID *v13; // [rsp+20h] [rbp-40h]
  void **v14; // [rsp+20h] [rbp-40h]
  void **v15; // [rsp+28h] [rbp-38h]
  LPWSTR ppwsz; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v17; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItemArray *v18; // [rsp+40h] [rbp-20h] BYREF
  struct _GUID v19; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( (int)SHGetItemArrayOfSelection(a1, 0LL, 16LL, &v18) >= 0
    && (int)IShellItemArray_GetEstimatedCount(v18, (unsigned int *)v19.Data4) >= 0
    && *(_DWORD *)v19.Data4 )
  {
    v4 = 0;
    ppwsz = 0LL;
    v17 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v18->lpVtbl->GetItemAt)(
           v18,
           0LL,
           &v17) >= 0 )
    {
      _GetIconPath(v17, &ppwsz);
      if ( *(_DWORD *)v19.Data4 == 1
        && ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct _GUID *))v17->lpVtbl->BindToHandler)(
             v17,
             0LL,
             &BHID_EnumAssocHandlers,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             &v19) >= 0 )
      {
        v4 = IsAssocHandlerNumberMoreThan(0, *(struct IEnumAssocHandlers **)&v19.Data1);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v19.Data1 + 16LL))(*(_QWORD *)&v19.Data1);
      }
    }
    v6 = ppwsz;
    if ( !ppwsz )
    {
      SHStrDupW(L"imageres.dll,-15", &ppwsz);
      v6 = ppwsz;
    }
    if ( *(_DWORD *)v19.Data4 == 1 )
    {
      OpenWithSimpleTaskItem = _CreateOpenWithSimpleTaskItem(a1, v18, 0LL, v6, (struct CSimpleTaskItem **)&v19, 0LL);
      if ( OpenWithSimpleTaskItem >= 0 )
      {
        if ( v4 )
        {
          v14 = (void **)a2;
          v10 = *(CSimpleTaskItem **)&v19.Data1;
          SingleItemSplitDefaultCommand = Create_SingleItemSplitDefaultCommand(
                                            a1,
                                            *(struct CSimpleTaskItem **)&v19.Data1,
                                            v17,
                                            &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                            v14);
        }
        else
        {
          v15 = (void **)a2;
          v10 = *(CSimpleTaskItem **)&v19.Data1;
          SingleItemSplitDefaultCommand = Create_SimpleUICommand(
                                            0LL,
                                            *(struct CSimpleTaskItem **)&v19.Data1,
                                            v8,
                                            v9,
                                            v13,
                                            v15);
        }
        OpenWithSimpleTaskItem = SingleItemSplitDefaultCommand;
        CSimpleTaskItem::Release(v10);
      }
    }
    else
    {
      OpenWithSimpleTaskItem = Create_MultiItemsDefaultCommand(a1, v18, v6, v5, (void **)a2);
    }
    CoTaskMemFree(ppwsz);
    SafeRelease<IUpdatableItemSet>((__int64 *)&v17);
  }
  else
  {
    OpenWithSimpleTaskItem = -2147467259;
  }
  SafeRelease<IShellItemArray>((__int64 *)&v18);
  return (unsigned int)OpenWithSimpleTaskItem;
}
