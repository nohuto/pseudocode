/*
 * XREFs of CreateFilterConditionFromPropertyValue @ 0x180522344
 * Callers:
 *     ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180405980 (-GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18004CE98 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800FAF04 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C0E04 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1801EEAC0 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180204EF0 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z @ 0x18023DEB4 (-CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPRO.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateFilterConditionFromPropertyValue(__int64 a1, __int64 a2, __int64 a3, IID *a4, void **a5)
{
  int Instance; // esi
  const unsigned __int16 *v9; // rdx
  BOOL v10; // eax
  struct ICondition ***v11; // rbx
  unsigned int v12; // r14d
  void *v13; // rdi
  unsigned int v14; // r8d
  void *v15; // rdi
  HDPA v16; // rcx
  void **v18; // [rsp+30h] [rbp-79h]
  void *v19[2]; // [rsp+48h] [rbp-61h] BYREF
  HDPA hdpa; // [rsp+58h] [rbp-51h] BYREF
  struct _DPA *v21; // [rsp+60h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-41h] BYREF
  int v23; // [rsp+70h] [rbp-39h] BYREF
  PROPVARIANT v24; // [rsp+78h] [rbp-31h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp-19h] BYREF
  struct _tagpropertykey v26; // [rsp+A8h] [rbp-1h] BYREF

  v19[1] = (void *)-2LL;
  Instance = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)a1 + 24LL))(a1, &v26);
  if ( Instance >= 0 )
  {
    memset(&v24, 0, sizeof(v24));
    Instance = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, &v24);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)a1 + 176LL))(
                   a1,
                   &v24,
                   0LL,
                   &pv);
      if ( Instance < 0 )
      {
LABEL_32:
        PropVariantClear(&v24);
        return (unsigned int)Instance;
      }
      if ( (**(int (__fastcall ***)(__int64, GUID *, struct _DPA **))a2)(
             a2,
             &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
             &v21) < 0 )
      {
        Instance = CreateFilterConditionValueEx(
                     (const unsigned __int16 *)pv,
                     v9,
                     &v26,
                     1u,
                     &v24,
                     (const unsigned __int16 *)v18,
                     &hdpa);
        if ( Instance < 0 )
        {
LABEL_31:
          CoTaskMemFree(pv);
          goto LABEL_32;
        }
        Instance = (**(__int64 (__fastcall ***)(HDPA, IID *, void **))hdpa)(hdpa, a4, a5);
        v16 = hdpa;
      }
      else
      {
        Instance = (*(__int64 (__fastcall **)(struct _DPA *, int *))(*(_QWORD *)v21 + 96LL))(v21, &v23);
        if ( Instance >= 0 )
        {
          hdpa = 0LL;
          v10 = CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, v23);
          v11 = (struct ICondition ***)hdpa;
          if ( v10 )
          {
            Instance = 0;
            v12 = 0;
            if ( v23 <= 0 )
            {
LABEL_17:
              if ( v11 )
                v14 = *(_DWORD *)v11;
              else
                v14 = 0;
              Instance = SHCombineMultipleConditions(1u, v11[1], v14, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, v19);
              if ( Instance >= 0 )
              {
                v15 = v19[0];
                Instance = CFilterCondition::s_CreateInstance(
                             (const unsigned __int16 *)pv,
                             0LL,
                             (__int64)&v26,
                             0,
                             (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v19[0],
                             a4,
                             a5);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
              }
            }
            else
            {
              while ( Instance >= 0 )
              {
                memset(&pvar, 0, sizeof(pvar));
                Instance = (*(__int64 (__fastcall **)(struct _DPA *, _QWORD, PROPVARIANT *))(*(_QWORD *)v21 + 88LL))(
                             v21,
                             v12,
                             &pvar);
                if ( Instance >= 0 )
                {
                  Instance = SHCreateLeafCondition(
                               &v26,
                               1u,
                               &pvar,
                               &pszStart,
                               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                               v19);
                  if ( Instance >= 0 )
                  {
                    v13 = v19[0];
                    Instance = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                 &hdpa,
                                 v19[0]);
                    if ( Instance >= 0 )
                      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
                  }
                  PropVariantClear(&pvar);
                }
                if ( (int)++v12 >= v23 )
                {
                  if ( Instance < 0 )
                    break;
                  goto LABEL_17;
                }
              }
            }
            if ( v11 )
            {
              g_pfn_DPA_DestroyCallback((HDPA)v11, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
              v11 = 0LL;
            }
          }
          else
          {
            Instance = -2147024882;
          }
          if ( v11 )
          {
            g_pfn_DPA_DestroyCallback((HDPA)v11, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
            DPA_Destroy(0LL);
          }
        }
        v16 = v21;
      }
      (*(void (__fastcall **)(HDPA))(*(_QWORD *)v16 + 16LL))(v16);
      goto LABEL_31;
    }
  }
  return (unsigned int)Instance;
}
