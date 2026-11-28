/*
 * XREFs of ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1804F97B8
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804F8810 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18019E400 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18019E4A8 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     SHGetComparisonInfoEx @ 0x18029E8EC (SHGetComparisonInfoEx.c)
 */

__int64 __fastcall _GetWholePropertyCondition(
        struct ICondition *a1,
        struct IConditionFactory2 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // ebx
  struct ICondition *v9; // rcx
  struct IConditionVtbl *lpVtbl; // rax
  void *v12; // [rsp+60h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-51h] BYREF
  unsigned __int16 *v14; // [rsp+70h] [rbp-49h] BYREF
  struct IRichChunk *v15; // [rsp+78h] [rbp-41h] BYREF
  struct IRichChunk *v16; // [rsp+80h] [rbp-39h] BYREF
  struct IRichChunk *v17; // [rsp+88h] [rbp-31h] BYREF
  PWSTR ppszOut; // [rsp+90h] [rbp-29h] BYREF
  enum tagCONDITION_OPERATION v19; // [rsp+98h] [rbp-21h] BYREF
  PROPVARIANT propvar; // [rsp+A0h] [rbp-19h] BYREF
  struct _tagpropertykey v21; // [rsp+B8h] [rbp-1h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  v8 = SHGetComparisonInfo(a1, 0LL, &v19, &propvar);
  if ( v8 >= 0 )
  {
    v8 = 1;
    if ( (unsigned int)(v19 - 12) <= 1 )
    {
      v8 = PropVariantToStringAlloc(&propvar, &ppszOut);
      if ( v8 >= 0 )
      {
        if ( StrPBrkW(ppszOut, L"\\/_") )
        {
          v8 = SHGetComparisonInfoEx(a1, (__int64)&v21, 0LL, 0LL, &pv, (LPVOID *)&v14, &v15, &v16, &v17);
          if ( v8 >= 0 )
          {
            v8 = SHCreateLeafConditionEx(
                   &v21,
                   9u,
                   &propvar,
                   (const unsigned __int16 *)pv,
                   v14,
                   v15,
                   v16,
                   v17,
                   a2,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v12);
            CoTaskMemFree(pv);
            CoTaskMemFree(v14);
            SafeRelease<IUpdatableItemSet>((__int64 *)&v15);
            SafeRelease<IUpdatableItemSet>((__int64 *)&v16);
            SafeRelease<IUpdatableItemSet>((__int64 *)&v17);
          }
        }
        CoTaskMemFree(ppszOut);
      }
    }
    PropVariantClear(&propvar);
    if ( v8 >= 0 )
    {
      v9 = (struct ICondition *)v12;
      if ( v12 )
      {
        lpVtbl = *(struct IConditionVtbl **)v12;
      }
      else
      {
        lpVtbl = a1->lpVtbl;
        v9 = a1;
      }
      v8 = ((__int64 (__fastcall *)(struct ICondition *, const struct _GUID *, void **))lpVtbl->QueryInterface)(
             v9,
             a3,
             a4);
    }
  }
  SafeRelease<IItemCollection>((__int64 *)&v12);
  return (unsigned int)v8;
}
