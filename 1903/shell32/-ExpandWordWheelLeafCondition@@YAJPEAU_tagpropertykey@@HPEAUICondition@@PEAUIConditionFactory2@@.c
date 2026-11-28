/*
 * XREFs of ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804F8810
 * Callers:
 *     ExpandWordWheelCondition @ 0x1804F9CE0 (ExpandWordWheelCondition.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A80D4 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18019E380 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18019E400 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18019E4A8 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18019E630 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetComparisonInfoEx @ 0x18029E8EC (SHGetComparisonInfoEx.c)
 *     ?GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z @ 0x1804F8DBC (-GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z.c)
 *     ?IsGenericKey@@YAHAEBU_tagpropertykey@@PEAU1@@Z @ 0x1804F9364 (-IsGenericKey@@YAHAEBU_tagpropertykey@@PEAU1@@Z.c)
 *     ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1804F97B8 (-_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall ExpandWordWheelLeafCondition(
        struct _tagpropertykey *a1,
        int a2,
        struct ICondition *a3,
        struct IConditionFactory2 *a4,
        int a5,
        const struct _GUID *a6,
        void **a7)
{
  void **v8; // rsi
  struct _tagpropertykey *v10; // r15
  int Instance; // ebx
  const struct _GUID *v12; // rdx
  __int64 v13; // rcx
  int v14; // r12d
  int v15; // edi
  int v16; // esi
  const struct _tagpropertykey *v17; // r15
  int WholePropertyCondition; // ebx
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // ebx
  IUnknown *ppunk; // [rsp+78h] [rbp-88h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp-80h] BYREF
  struct IObjectArray *v26; // [rsp+88h] [rbp-78h] BYREF
  void *v27; // [rsp+90h] [rbp-70h] BYREF
  void *ppv; // [rsp+98h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v30; // [rsp+A8h] [rbp-58h] BYREF
  struct IRichChunk *v31; // [rsp+B0h] [rbp-50h] BYREF
  struct IRichChunk *v32; // [rsp+B8h] [rbp-48h] BYREF
  struct IRichChunk *v33; // [rsp+C0h] [rbp-40h] BYREF
  enum tagCONDITION_OPERATION v34; // [rsp+C8h] [rbp-38h] BYREF
  struct _tagpropertykey v35; // [rsp+D0h] [rbp-30h] BYREF
  struct _tagpropertykey v36; // [rsp+E8h] [rbp-18h] BYREF
  struct _tagpropertykey v37; // [rsp+100h] [rbp+0h] BYREF
  PROPVARIANT pvar; // [rsp+118h] [rbp+18h] BYREF

  v8 = a7;
  v27 = 0LL;
  v10 = a1;
  LODWORD(ppunk) = a2;
  Instance = SHGetComparisonInfo(a3, &v35, 0LL, 0LL);
  if ( Instance >= 0 )
  {
    if ( (unsigned int)IsGenericKey(&v35, &v36) )
    {
      Instance = SHGetComparisonInfoEx(a3, 0LL, &v34, &pvar, &pv, (LPVOID *)&v30, &v31, &v32, &v33);
      if ( Instance >= 0 )
      {
        Instance = CEnumerableObjectCollection::CreateInstance(v13, v12, (void **)&v26);
        if ( Instance < 0 )
        {
LABEL_43:
          PropVariantClear(&pvar);
          CoTaskMemFree(pv);
          CoTaskMemFree(v30);
          SafeRelease<IUpdatableItemSet>((__int64 *)&v31);
          SafeRelease<IUpdatableItemSet>((__int64 *)&v32);
          SafeRelease<IUpdatableItemSet>((__int64 *)&v33);
          goto LABEL_47;
        }
        v14 = (int)ppunk;
        v15 = 0;
        v16 = 0;
        do
        {
          if ( v16 >= v14 )
            break;
          v17 = &v10[v16];
          WholePropertyCondition = PSGetPropertyDescription(v17, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
          if ( WholePropertyCondition >= 0 )
          {
            if ( (unsigned int)GetCorrespondingGenericKey((struct IPropertyDescription *)ppv, &v37)
              && v37.pid == v35.pid )
            {
              v19 = *(_QWORD *)&v37.fmtid.Data1 - *(_QWORD *)&v35.fmtid.Data1;
              if ( *(_QWORD *)&v37.fmtid.Data1 == *(_QWORD *)&v35.fmtid.Data1 )
                v19 = *(_QWORD *)v37.fmtid.Data4 - *(_QWORD *)v35.fmtid.Data4;
              if ( !v19 )
              {
                WholePropertyCondition = SHCreateLeafConditionEx(
                                           v17,
                                           v34,
                                           &pvar,
                                           (const unsigned __int16 *)pv,
                                           v30,
                                           v31,
                                           v32,
                                           v33,
                                           a4,
                                           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                           (void **)&punk);
                if ( WholePropertyCondition >= 0 )
                {
                  ppunk = 0LL;
                  if ( a5 )
                    WholePropertyCondition = _GetWholePropertyCondition(
                                               (struct ICondition *)punk,
                                               a4,
                                               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                               (void **)&ppunk);
                  else
                    IUnknown_Set(&ppunk, punk);
                  if ( WholePropertyCondition >= 0 )
                  {
                    WholePropertyCondition = ((__int64 (__fastcall *)(struct IObjectArray *, IUnknown *))v26->lpVtbl[1].QueryInterface)(
                                               v26,
                                               ppunk);
                    if ( WholePropertyCondition >= 0 )
                      ++v15;
                    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
                  }
                  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                }
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          v10 = a1;
          ++v16;
        }
        while ( WholePropertyCondition >= 0 );
        if ( !v15 )
        {
          if ( !v36.pid )
          {
            v20 = *(_QWORD *)&v36.fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
            if ( *(_QWORD *)&v36.fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
              v20 = *(_QWORD *)v36.fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
            if ( !v20 )
              goto LABEL_41;
          }
          v21 = SHCreateLeafConditionEx(
                  &v36,
                  v34,
                  &pvar,
                  (const unsigned __int16 *)pv,
                  v30,
                  v31,
                  v32,
                  v33,
                  a4,
                  &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  (void **)&punk);
          if ( v21 < 0 )
            goto LABEL_41;
          ppunk = 0LL;
          if ( a5 )
            v21 = _GetWholePropertyCondition(
                    (struct ICondition *)punk,
                    a4,
                    &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    (void **)&ppunk);
          else
            IUnknown_Set(&ppunk, punk);
          if ( v21 >= 0 )
          {
            if ( ((int (__fastcall *)(struct IObjectArray *, IUnknown *))v26->lpVtbl[1].QueryInterface)(v26, ppunk) >= 0 )
              v15 = 1;
            ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        if ( v15 == 1 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectArray *, GUID *, void **))v26->lpVtbl->QueryInterface)(
                       v26,
                       &GUID_00000100_0000_0000_c000_000000000046,
                       &ppv);
          if ( Instance >= 0 )
          {
            Instance = SHNextObjectFromEnumUnknown((struct IEnumUnknown *)ppv, a6, &v27);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          goto LABEL_42;
        }
LABEL_41:
        Instance = SHCreateAndOrConditionEx(1u, v26, a4, a6, &v27);
LABEL_42:
        ((void (__fastcall *)(struct IObjectArray *))v26->lpVtbl->Release)(v26);
        v8 = a7;
        goto LABEL_43;
      }
    }
    else if ( a5 )
    {
      Instance = _GetWholePropertyCondition(a3, a4, a6, &v27);
    }
    else
    {
      ((void (__fastcall *)(struct ICondition *, const struct _GUID *, void **))a3->lpVtbl->QueryInterface)(
        a3,
        a6,
        &v27);
    }
  }
LABEL_47:
  *v8 = v27;
  return (unsigned int)Instance;
}
