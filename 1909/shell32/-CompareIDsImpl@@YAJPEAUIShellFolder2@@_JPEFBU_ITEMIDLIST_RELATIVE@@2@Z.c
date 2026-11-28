/*
 * XREFs of ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1802C3638
 * Callers:
 *     ?CompareIDs@CCommonPlaceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802C3620 (-CompareIDs@CCommonPlaceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802C6CC0 (-CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802ED420 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1803330B0 (-CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180353F70 (-CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18037DFB0 (-CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CControlPanelFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180383380 (-CompareIDs@CControlPanelFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18038DFA0 (-CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18039AD80 (-CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804EF8D0 (-CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180008DE4 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180038350 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18009626C (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ILCompareRelIDs @ 0x1804E673C (ILCompareRelIDs.c)
 */

__int64 __fastcall CompareIDsImpl(
        struct IShellFolder2 *a1,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  struct _ITEMID_CHILD *v4; // r15
  unsigned int v8; // ebx
  struct _ITEMID_CHILD *v9; // r14
  const ITEMIDLIST *v10; // rcx
  struct _ITEMID_CHILD *v11; // r13
  int v12; // eax
  const ITEMIDLIST *v13; // rcx
  int v14; // eax
  HRESULT v15; // ebx
  int v16; // eax
  struct _ITEMID_CHILD *v18; // [rsp+30h] [rbp-49h] BYREF
  __int64 v19; // [rsp+38h] [rbp-41h]
  VARIANT var2; // [rsp+40h] [rbp-39h] BYREF
  VARIANT var1; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v22[24]; // [rsp+70h] [rbp-9h] BYREF

  v4 = 0LL;
  v19 = a2;
  v8 = -2147024809;
  if ( a3 && a4 && *(_WORD *)a3 && *(_WORD *)a4 )
  {
    if ( a3 == a4 )
      return 0;
    v18 = 0LL;
    v9 = 0LL;
    if ( (unsigned int)ILIsChild(a3) )
    {
      v11 = a3;
    }
    else
    {
      v12 = SHILCloneFirst(v10, &v18);
      v9 = v18;
      v8 = v12;
      v11 = v18;
      if ( v12 < 0 )
        return v8;
    }
    v18 = 0LL;
    if ( (unsigned int)ILIsChild(a4) )
    {
      v18 = a4;
    }
    else
    {
      v14 = SHILCloneFirst(v13, &v18);
      v4 = v18;
      v8 = v14;
      if ( v14 < 0 )
      {
LABEL_30:
        CoTaskMemFree(v9);
        return v8;
      }
    }
    v8 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, _BYTE *))a1->lpVtbl->MapColumnToSCID)(
           a1,
           (unsigned __int16)v19,
           v22);
    if ( (v8 & 0x80000000) == 0 )
    {
      v15 = 0;
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) )
        v15 = SHCoInitialize();
      if ( ((int (__fastcall *)(struct IShellFolder2 *, struct _ITEMID_CHILD *, _BYTE *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
             a1,
             v11,
             v22,
             &var1) < 0 )
        memset(&var1, 0, sizeof(var1));
      if ( ((int (__fastcall *)(struct IShellFolder2 *, struct _ITEMID_CHILD *, _BYTE *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
             a1,
             v18,
             v22,
             &var2) < 0 )
        memset(&var2, 0, sizeof(var2));
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) && !v15 )
        CoUninitialize();
      v16 = VariantCompare(&var1, &var2);
      if ( v16 )
      {
        if ( v16 >= 0 )
          v8 = v16 > 0;
        else
          v8 = 0xFFFF;
      }
      else
      {
        v8 = ILCompareRelIDs(a1, a3, a4, v19);
      }
      VariantClear(&var2);
      VariantClear(&var1);
    }
    CoTaskMemFree(v4);
    goto LABEL_30;
  }
  return v8;
}
