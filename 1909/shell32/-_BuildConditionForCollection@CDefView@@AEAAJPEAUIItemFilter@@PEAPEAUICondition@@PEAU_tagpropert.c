/*
 * XREFs of ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x180060044
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x18005D9EC (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180040C10 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     SHGetSetSettings @ 0x1800B68E0 (SHGetSetSettings.c)
 *     ?_AddConditionToDPA@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@PEAUIFilterCondition@@@Z @ 0x1800FFF40 (-_AddConditionToDPA@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICondit.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1801CC2F0 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1801D1190 (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 */

__int64 __fastcall CDefView::_BuildConditionForCollection(
        CDefView *this,
        struct IItemFilter *a2,
        struct ICondition **a3,
        struct _tagpropertykey *a4)
{
  int v8; // edi
  struct _DPA *v9; // rbx
  unsigned int v10; // r8d
  struct _DPA *v11; // rcx
  __int64 v13; // rcx
  __int64 (__fastcall ***Ptr)(PVOID, GUID *, struct ICondition **); // rax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // ebx
  __int64 v19; // rcx
  char v20; // al
  HDPA hdpa; // [rsp+30h] [rbp-29h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v22; // [rsp+38h] [rbp-21h] BYREF
  __int64 v23; // [rsp+58h] [rbp-1h] BYREF
  __int64 v24; // [rsp+60h] [rbp+7h] BYREF
  unsigned int v25; // [rsp+68h] [rbp+Fh] BYREF

  *a3 = 0LL;
  hdpa = 0LL;
  *a4 = PKEY_Null;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 5) )
  {
    v11 = hdpa;
    v8 = -2147024882;
    goto LABEL_17;
  }
  v8 = 0;
  (*(void (__fastcall **)(struct IItemFilter *, __int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, 2LL, &v25);
  if ( v25 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, 2LL, &v23);
    if ( v8 < 0 )
      goto LABEL_25;
    v8 = CDefView::_AddConditionToDPA(v16, &hdpa, v23);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    if ( v8 < 0 )
      goto LABEL_25;
  }
  (*(void (__fastcall **)(struct IItemFilter *, __int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, 4LL, &v25);
  if ( v25 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v23);
    if ( v8 < 0 )
      goto LABEL_25;
    v8 = CDefView::_AddConditionToDPA(v13, &hdpa, v23);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( v8 >= 0 )
  {
    (*(void (__fastcall **)(struct IItemFilter *, __int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, 8LL, &v25);
    if ( v25 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IItemFilter *, struct _tagpropertykey *, __int64 *))(*(_QWORD *)a2 + 56LL))(
             a2,
             a4,
             &v23);
      if ( v8 < 0 )
        goto LABEL_25;
      if ( v23 )
      {
        v8 = CDefView::_AddConditionToDPA(v17, &hdpa, v23);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
    }
    if ( v8 >= 0 )
    {
      (*(void (__fastcall **)(struct IItemFilter *, __int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, 1LL, &v25);
      if ( v25 )
      {
        v8 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v23);
        if ( v8 < 0 )
          goto LABEL_25;
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 24LL))(v23, &v25);
        if ( v8 >= 0 )
        {
          v18 = 0;
          do
          {
            if ( v18 >= v25 )
              break;
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v23 + 32LL))(
                   v23,
                   v18,
                   &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                   &v24);
            if ( v8 >= 0 )
            {
              v8 = CDefView::_AddConditionToDPA(v19, &hdpa, v24);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
            }
            ++v18;
          }
          while ( v8 >= 0 );
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      if ( v8 >= 0 )
      {
        if ( *((_DWORD *)this + 340) )
        {
          SHGetSetSettings(&v22, 1u, 0);
          v20 = (char)v22;
          *((_DWORD *)this + 200) &= ~0x10u;
          *((_DWORD *)this + 200) |= 16 * (v20 & 1);
          v8 = CDefView::_AddEnumFlagsCondition(this);
        }
        if ( v8 >= 0 )
        {
          v9 = hdpa;
          if ( hdpa )
            v10 = *(_DWORD *)hdpa;
          else
            v10 = 0;
          if ( v10 )
          {
            if ( v10 == 1 )
            {
              Ptr = (__int64 (__fastcall ***)(PVOID, GUID *, struct ICondition **))g_pfn_DPA_GetPtr(hdpa, 0LL);
              v15 = (**Ptr)(Ptr, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a3);
            }
            else
            {
              v15 = SHCombineMultipleConditions(
                      CT_AND_CONDITION,
                      *((struct ICondition ***)hdpa + 1),
                      v10,
                      &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                      (void **)a3);
            }
            v8 = v15;
          }
          goto LABEL_15;
        }
      }
    }
  }
LABEL_25:
  v9 = hdpa;
LABEL_15:
  if ( !v9 )
    return (unsigned int)v8;
  g_pfn_DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
  v11 = 0LL;
LABEL_17:
  if ( v11 )
  {
    g_pfn_DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)v8;
}
