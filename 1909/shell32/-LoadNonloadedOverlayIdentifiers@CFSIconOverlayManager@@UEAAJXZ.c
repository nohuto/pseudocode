/*
 * XREFs of ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180073F60
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     DSA_DestroyCallback @ 0x180036E30 (DSA_DestroyCallback.c)
 *     DSA_SetItem @ 0x180038B40 (DSA_SetItem.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_DeleteItem @ 0x180039440 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x18004C990 (DSA_GetItem.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x180074354 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x180074958 (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180075710 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?CompareIconOverlayCLSID@CFSIconOverlayManager@@CAHPEBUFSIconOverlay@@0_J@Z @ 0x1800AF1F8 (-CompareIconOverlayCLSID@CFSIconOverlayManager@@CAHPEBUFSIconOverlay@@0_J@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800E2FEC (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180285320 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(CFSIconOverlayManager *this)
{
  int *v2; // rax
  int v3; // r15d
  int i; // esi
  int v5; // r15d
  int appended; // eax
  unsigned int v7; // ebx
  struct _DSA *v8; // rbx
  int v9; // r12d
  int v10; // esi
  int *v11; // rax
  int v12; // ebx
  const struct FSIconOverlay *v13; // rax
  _QWORD *ItemPtr; // rbx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // [rsp+28h] [rbp-E0h]
  HDSA hdsa; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v25[16]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE pitem[8]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v27[552]; // [rsp+60h] [rbp-A8h] BYREF
  char v28[560]; // [rsp+288h] [rbp+180h] BYREF
  char v29[80]; // [rsp+4B8h] [rbp+3B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+540h] [rbp+438h]

  v24 = 0LL;
  g_fLoadExternalOverlays = 1;
  if ( !(unsigned int)CDSA_Base<_GUID>::Create(&v24, 10LL) )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x187,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x8007000ELL);
    return v7;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  v2 = (int *)*((_QWORD *)this + 2);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  for ( i = 0; i < v3; ++i )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), i);
    if ( *ItemPtr )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*ItemPtr + 40LL))(*ItemPtr, v25);
      if ( v16 != -2147023174 )
      {
        if ( v16 >= 0 )
        {
          appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v24, ItemPtr + 1);
          v7 = appended;
          if ( appended < 0 )
          {
            v17 = 419LL;
LABEL_35:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v17,
              (__int64)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)appended);
            goto LABEL_22;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1A1,
            (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
            (const char *)(unsigned int)v16,
            v22);
        }
      }
    }
  }
  v5 = 0;
  hdsa = 0LL;
  appended = CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(&v24, &hdsa);
  v7 = appended;
  if ( appended < 0 )
  {
    v17 = 425LL;
    goto LABEL_35;
  }
  v8 = hdsa;
  if ( hdsa )
    v9 = *(_DWORD *)hdsa;
  else
    v9 = 0;
  v10 = 0;
  if ( v9 <= 0 )
  {
LABEL_19:
    if ( v8 )
    {
      g_pfn_DSA_DestroyCallback(v8, (PFNDAENUMCALLBACK)CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
      hdsa = 0LL;
    }
    v7 = 0;
    goto LABEL_22;
  }
  while ( 1 )
  {
    memset_0(pitem, 0, 0x230uLL);
    if ( !DSA_GetItem(v8, v10, pitem) )
      goto LABEL_18;
    v11 = (int *)*((_QWORD *)this + 2);
    if ( v11 )
      v5 = *v11;
    v12 = 0;
    if ( v5 > 0 )
      break;
LABEL_15:
    v5 = 0;
LABEL_16:
    if ( DSA_InsertItem(*((HDSA *)this + 2), 0x7FFFFFFF, pitem) == -1 )
    {
      v19 = retaddr;
      v7 = -2147024882;
      v20 = 2147942414LL;
      v21 = 453LL;
      goto LABEL_42;
    }
    memset_0(v28, 0, sizeof(v28));
    DSA_SetItem(hdsa, v10, v28);
LABEL_18:
    v8 = hdsa;
    if ( ++v10 >= v9 )
      goto LABEL_19;
  }
  while ( 1 )
  {
    v13 = (const struct FSIconOverlay *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v12);
    if ( !(unsigned int)CFSIconOverlayManager::CompareIconOverlayCLSID((const struct FSIconOverlay *)pitem, v13, 0LL) )
      break;
    if ( ++v12 >= v5 )
      goto LABEL_15;
  }
  v5 = 0;
  if ( v12 < 0 || g_pfn_DSA_DeleteItem(*((HDSA *)this + 2), v12) )
    goto LABEL_16;
  *(_WORD *)v29 = 0;
  v18 = SHStringFromGUIDW(v27, v29, 39LL);
  v19 = retaddr;
  v7 = v18;
  if ( v18 < 0 )
  {
    v20 = (unsigned int)v18;
    v21 = 448LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(v19, (void *)v21, (__int64)"shell\\shell32\\ovrlaymn.cpp", (const char *)v20);
    goto LABEL_44;
  }
  v7 = -2147019873;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x1C1,
    (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
    (const char *)0x8007139FLL,
    (int)"deleting icon overlay failed. The CLSID is %ws.",
    v29);
LABEL_44:
  if ( hdsa )
  {
    g_pfn_DSA_DestroyCallback(hdsa, (PFNDAENUMCALLBACK)CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
    hdsa = 0LL;
  }
LABEL_22:
  CDSA_Base<_GUID>::Destroy(&v24);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
  return v7;
}
