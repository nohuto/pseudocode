/*
 * XREFs of CreateFilterConditionFromPropertyValue @ 0x180483660
 * Callers:
 *     ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180378910 (-GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180023BB4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800B108C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18015B774 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x180184C90 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18019A440 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z @ 0x1801CB494 (-CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPRO.c)
 */

__int64 __fastcall CreateFilterConditionFromPropertyValue(__int64 a1, __int64 a2, __int64 a3, IID *a4, void **a5)
{
  int Instance; // esi
  const unsigned __int16 *v9; // rdx
  struct ICondition ***v10; // rbx
  unsigned int v11; // r14d
  void *v12; // rdi
  unsigned int v13; // r8d
  void *v14; // rdi
  struct _DPA *v15; // rcx
  HDPA v16; // rcx
  int v17; // eax
  void **v19; // [rsp+28h] [rbp-79h]
  void *v20; // [rsp+40h] [rbp-61h] BYREF
  HDPA hdpa; // [rsp+48h] [rbp-59h] BYREF
  struct _DPA *v22; // [rsp+50h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-49h] BYREF
  int v24; // [rsp+60h] [rbp-41h] BYREF
  PROPVARIANT v25; // [rsp+68h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-21h] BYREF
  struct _tagpropertykey v27; // [rsp+98h] [rbp-9h] BYREF

  Instance = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)a1 + 24LL))(a1, &v27);
  if ( Instance >= 0 )
  {
    memset(&v25, 0, sizeof(v25));
    Instance = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, &v25);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)a1 + 176LL))(
                   a1,
                   &v25,
                   0LL,
                   &pv);
      if ( Instance < 0 )
      {
LABEL_32:
        PropVariantClear(&v25);
        return (unsigned int)Instance;
      }
      if ( (**(int (__fastcall ***)(__int64, GUID *, struct _DPA **))a2)(
             a2,
             &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
             &v22) < 0 )
      {
        Instance = CreateFilterConditionValueEx(
                     (const unsigned __int16 *)pv,
                     v9,
                     &v27,
                     1u,
                     &v25,
                     (const unsigned __int16 *)v19,
                     &hdpa);
        if ( Instance < 0 )
        {
LABEL_31:
          CoTaskMemFree(pv);
          goto LABEL_32;
        }
        v17 = (**(__int64 (__fastcall ***)(HDPA, IID *, void **))hdpa)(hdpa, a4, a5);
        v16 = hdpa;
        Instance = v17;
LABEL_30:
        (*(void (__fastcall **)(HDPA))(*(_QWORD *)v16 + 16LL))(v16);
        goto LABEL_31;
      }
      Instance = (*(__int64 (__fastcall **)(struct _DPA *, int *))(*(_QWORD *)v22 + 96LL))(v22, &v24);
      if ( Instance >= 0 )
      {
        hdpa = 0LL;
        if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, v24) )
        {
          v10 = (struct ICondition ***)hdpa;
          Instance = 0;
          v11 = 0;
          if ( v24 <= 0 )
          {
LABEL_17:
            if ( v10 )
              v13 = *(_DWORD *)v10;
            else
              v13 = 0;
            Instance = SHCombineMultipleConditions(1u, v10[1], v13, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v20);
            if ( Instance >= 0 )
            {
              v14 = v20;
              Instance = CFilterCondition::s_CreateInstance(
                           (const unsigned __int16 *)pv,
                           0LL,
                           (__int64)&v27,
                           0,
                           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v20,
                           a4,
                           a5);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
          else
          {
            while ( Instance >= 0 )
            {
              memset(&pvar, 0, sizeof(pvar));
              Instance = (*(__int64 (__fastcall **)(struct _DPA *, _QWORD, PROPVARIANT *))(*(_QWORD *)v22 + 88LL))(
                           v22,
                           v11,
                           &pvar);
              if ( Instance >= 0 )
              {
                Instance = SHCreateLeafCondition(
                             &v27,
                             1u,
                             &pvar,
                             &pszStart,
                             &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                             &v20);
                if ( Instance >= 0 )
                {
                  v12 = v20;
                  Instance = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                               &hdpa,
                               v20);
                  if ( Instance >= 0 )
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
                }
                PropVariantClear(&pvar);
              }
              if ( (int)++v11 >= v24 )
              {
                if ( Instance < 0 )
                  break;
                goto LABEL_17;
              }
            }
          }
          if ( !v10 )
            goto LABEL_27;
          g_pfn_DPA_DestroyCallback((HDPA)v10, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
          v15 = 0LL;
        }
        else
        {
          v15 = hdpa;
          Instance = -2147024882;
        }
        if ( v15 )
        {
          g_pfn_DPA_DestroyCallback(v15, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
          DPA_Destroy(0LL);
        }
      }
LABEL_27:
      v16 = v22;
      goto LABEL_30;
    }
  }
  return (unsigned int)Instance;
}
