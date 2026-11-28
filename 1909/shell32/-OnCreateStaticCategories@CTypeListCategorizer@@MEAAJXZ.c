/*
 * XREFs of ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x1802194A0
 * Callers:
 *     CTypeListCategorizer_CreateInstance @ 0x18021D240 (CTypeListCategorizer_CreateInstance.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     DSA_DestroyCallback @ 0x180036E30 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z @ 0x1802172A8 (-AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x18021BDCC (-_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV-$CDSA@UtagENUMTYPE_MER.c)
 *     ?_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP_ORDER@1@@Z @ 0x18021C1BC (-_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV-$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KE.c)
 */

__int64 __fastcall CTypeListCategorizer::OnCreateStaticCategories(CTypeListCategorizer *this)
{
  struct _DPA *v2; // rcx
  int appended; // edi
  __int64 v4; // rbx
  LCID UserDefaultLCID; // eax
  int v6; // eax
  struct _DSA *v7; // rbx
  int v8; // r15d
  int v9; // r14d
  struct IFilterCondition **ItemPtr; // rax
  HDSA hdsa; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v13; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h] BYREF

  v2 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  appended = PSGetPropertyDescription(
               (const PROPERTYKEY *const)((char *)this + 24),
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &ppv);
  if ( appended >= 0 )
  {
    (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppv + 104LL))(ppv, (char *)this + 160);
    appended = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 **))ppv)(
                 ppv,
                 &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
                 &v13);
    if ( appended >= 0 )
    {
      v4 = *v13;
      UserDefaultLCID = GetUserDefaultLCID();
      appended = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD, GUID *, __int64 *))(v4 + 32))(
                   v13,
                   UserDefaultLCID,
                   *((_QWORD *)this + 21),
                   0LL,
                   &GUID_a99400f4_3d84_4557_94ba_1242fb2cc9a6,
                   &v15);
      if ( appended >= 0 )
      {
        hdsa = 0LL;
        appended = CTypeListCategorizer::_EnumTypeList(this);
        if ( appended >= 0 )
        {
          v6 = CTypeListCategorizer::_MergeDuplicates(this, &hdsa, *((_DWORD *)this + 36) != 1);
          v7 = hdsa;
          appended = v6;
          if ( v6 >= 0 )
          {
            if ( hdsa )
              v8 = *(_DWORD *)hdsa;
            else
              v8 = 0;
            v9 = 0;
            do
            {
              if ( v9 >= v8 )
                break;
              ItemPtr = (struct IFilterCondition **)g_pfn_DSA_GetItemPtr(v7, v9++);
              appended = CFilterConditionCategorizer::AppendFilterCondition((HDPA *)this, ItemPtr[1]);
            }
            while ( appended >= 0 );
          }
          if ( v7 )
            g_pfn_DSA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DSA_ClearENUMTYPE_MERGEITEM, 0LL);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)appended;
}
