/*
 * XREFs of ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x180360FBC
 * Callers:
 *     ?Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z @ 0x18035EB44 (-Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x18035F234 (-IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAU.c)
 *     ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180360F08 (-TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     ?_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z @ 0x18036226C (-_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z.c)
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x180363388 (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x1803637A0 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescrip.c)
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x180363AD4 (-_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesD.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_SSS @ 0x180365C58 (WPP_SF_SSS.c)
 */

void __fastcall TraceShellItem(const unsigned __int16 *a1, struct IShellItem *a2, unsigned __int16 *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v6; // edi
  int v7; // r8d
  const wchar_t *v8; // rdx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  lpVtbl = a2->lpVtbl;
  pv = 0LL;
  v6 = (int)a1;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) < 0 )
    ((void (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 0LL, &pv);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    v8 = L"???";
    if ( pv )
      v8 = (const wchar_t *)pv;
    WPP_SF_SSS(*((_QWORD *)WPP_GLOBAL_Control + 12), (_DWORD)v8, v7, v6, (__int64)v8, (__int64)a3);
  }
  CoTaskMemFree(pv);
}
