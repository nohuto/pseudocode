/*
 * XREFs of AssocCreateElement @ 0x1800683E0
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18000E6DC (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800386F0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1800A7020 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800B6BE8 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800FEB9C (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     AssocElemCreateForKey @ 0x1802036F8 (AssocElemCreateForKey.c)
 *     AssocElemCreateForKey2 @ 0x1802037F0 (AssocElemCreateForKey2.c)
 *     CreateStoreIcon @ 0x1803787DC (CreateStoreIcon.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1803BDE38 (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 * Callees:
 *     ??0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z @ 0x180068E2C (--0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocCreateElement(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  void *v8; // rax
  __int64 v9; // rdx
  void ***v10; // rcx
  void ***v11; // rax
  bool v12; // cf
  unsigned int v13; // edi
  __int64 v14; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  void ***v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rdi
  void **v26; // rax
  void ***v27; // rax
  _QWORD *v28; // rax
  void ***v29; // rax
  __int64 v30; // rax
  _QWORD *v31; // rax
  __int64 v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // rax
  _QWORD *v35; // rax
  __int64 v36; // rax
  void *v37; // rcx
  void **v38; // rdx
  __int64 v39; // rax
  void *v40; // rcx
  __int64 v41; // rax
  void ***v42; // rax
  __int64 v43; // rax
  void ***v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  void ***v47; // rax

  *a3 = 0LL;
  v5 = *a1 - *(_QWORD *)&CLSID_AssocShellElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocShellElement.Data1 )
    v5 = a1[1] - *(_QWORD *)CLSID_AssocShellElement.Data4;
  if ( !v5 )
  {
    v27 = (void ***)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v27;
    if ( v27 )
    {
      *((_DWORD *)v27 + 4) = 1;
      v27[3] = 0LL;
      *v27 = &CAssocShellElement::`vftable'{for `IObjectWithQuerySource'};
      v27[1] = &CAssocSystemExtElement::`vftable'{for `IAssociationElement'};
      v27[4] = &CAssocShellElement::`vftable'{for `IPersistString2'};
      v27[5] = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      v27[6] = 0LL;
      v27[7] = (void **)0xFFFFFFFF80000000LL;
      *((_DWORD *)v27 + 48) = 0;
      goto LABEL_13;
    }
    goto LABEL_86;
  }
  v6 = *a1 - *(_QWORD *)&CLSID_AssocProgidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElement.Data1 )
    v6 = a1[1] - *(_QWORD *)CLSID_AssocProgidElement.Data4;
  if ( !v6 )
  {
    v8 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      v9 = 0LL;
      goto LABEL_12;
    }
    goto LABEL_86;
  }
  v7 = *a1 - *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1 )
    v7 = a1[1] - *(_QWORD *)CLSID_AssocProgidElementIgnoreUnknown.Data4;
  if ( !v7 )
  {
    v8 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      v9 = 1LL;
LABEL_12:
      v10 = (void ***)CAssocProgidElement::CAssocProgidElement(v8, v9);
LABEL_13:
      v11 = v10 + 1;
      v12 = v10 != 0LL;
      goto LABEL_14;
    }
    goto LABEL_86;
  }
  v16 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 )
    v16 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgidElement.Data4;
  if ( !v16 )
  {
    v8 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      v9 = 3LL;
      goto LABEL_12;
    }
LABEL_86:
    v10 = 0LL;
    goto LABEL_13;
  }
  v17 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElement.Data1 )
    v17 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElement.Data4;
  if ( !v17 )
  {
    v8 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      v9 = 4LL;
      goto LABEL_12;
    }
    goto LABEL_86;
  }
  v18 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1 )
    v18 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElementIgnoreUnknown.Data4;
  if ( !v18 )
  {
    v8 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      v9 = 5LL;
      goto LABEL_12;
    }
    goto LABEL_86;
  }
  v19 = *a1 - *(_QWORD *)&CLSID_AssocClsidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocClsidElement.Data1 )
    v19 = a1[1] - *(_QWORD *)CLSID_AssocClsidElement.Data4;
  if ( v19 )
  {
    v20 = *a1 - *(_QWORD *)&CLSID_AssocSystemElement.Data1;
    if ( *a1 == *(_QWORD *)&CLSID_AssocSystemElement.Data1 )
      v20 = a1[1] - *(_QWORD *)CLSID_AssocSystemElement.Data4;
    if ( v20 )
    {
      v21 = *a1 - *(_QWORD *)&CLSID_AssocPerceivedElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocPerceivedElement.Data1 )
        v21 = a1[1] - *(_QWORD *)CLSID_AssocPerceivedElement.Data4;
      if ( !v21 )
      {
        v29 = (void ***)operator new(0xD0uLL, (const struct std::nothrow_t *)&std::nothrow);
        v10 = v29;
        if ( v29 )
        {
          *((_DWORD *)v29 + 4) = 1;
          v29[3] = 0LL;
          v29[6] = 0LL;
          v29[7] = (void **)0xFFFFFFFF80000000LL;
          *((_DWORD *)v29 + 48) = 0;
          *v29 = &CAssocPerceivedElement::`vftable'{for `IObjectWithQuerySource'};
          v29[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
          v29[4] = &CAssocPerceivedElement::`vftable'{for `IPersistString2'};
          v29[5] = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          *((_BYTE *)v29 + 200) = 0;
          goto LABEL_13;
        }
        goto LABEL_86;
      }
      v22 = *a1 - *(_QWORD *)&CLSID_AssocApplicationElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocApplicationElement.Data1 )
        v22 = a1[1] - *(_QWORD *)CLSID_AssocApplicationElement.Data4;
      if ( !v22 )
      {
        v23 = (void ***)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
        v10 = v23;
        if ( v23 )
        {
          *((_DWORD *)v23 + 4) = 1;
          v23[3] = 0LL;
          v23[6] = 0LL;
          v23[7] = (void **)0xFFFFFFFF80000000LL;
          *((_DWORD *)v23 + 48) = 0;
          *v23 = &CAssocApplicationElement::`vftable'{for `IObjectWithQuerySource'};
          v23[1] = &CAssocApplicationElement::`vftable'{for `IAssociationElement'};
          v23[4] = &CAssocApplicationElement::`vftable'{for `IPersistString2'};
          v23[5] = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
          *((_WORD *)v23 + 100) = 0;
          v23[26] = 0LL;
          v23[27] = 0LL;
          goto LABEL_13;
        }
        goto LABEL_86;
      }
      v30 = *a1 - *(_QWORD *)&CLSID_AssocFolderElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocFolderElement.Data1 )
        v30 = a1[1] - *(_QWORD *)CLSID_AssocFolderElement.Data4;
      if ( !v30 )
      {
        v31 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
        v25 = v31;
        if ( v31 )
        {
          memset_0(v31, 0, 0xC8uLL);
          *v25 = &CAssocFolderElement::`vftable'{for `IObjectWithQuerySource'};
          v25[1] = &CAssocFolderElement::`vftable'{for `IAssociationElement'};
          v25[4] = &CAssocFolderElement::`vftable'{for `IPersistString2'};
          v26 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_46;
        }
LABEL_48:
        v25 = 0LL;
        goto LABEL_47;
      }
      v32 = *a1 - *(_QWORD *)&CLSID_AssocStarElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocStarElement.Data1 )
        v32 = a1[1] - *(_QWORD *)CLSID_AssocStarElement.Data4;
      if ( !v32 )
      {
        v33 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
        v25 = v33;
        if ( v33 )
        {
          memset_0(v33, 0, 0xC8uLL);
          *v25 = &CAssocStarElement::`vftable'{for `IObjectWithQuerySource'};
          v25[1] = &CAssocStarElement::`vftable'{for `IAssociationElement'};
          v25[4] = &CAssocStarElement::`vftable'{for `IPersistString2'};
          v26 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_46;
        }
        goto LABEL_48;
      }
      v34 = *a1 - *(_QWORD *)&CLSID_AssocClientElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocClientElement.Data1 )
        v34 = a1[1] - *(_QWORD *)CLSID_AssocClientElement.Data4;
      if ( !v34 )
      {
        v35 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
        v25 = v35;
        if ( v35 )
        {
          memset_0(v35, 0, 0xC8uLL);
          *v25 = &CAssocClientElement::`vftable'{for `IObjectWithQuerySource'};
          v25[1] = &CAssocClientElement::`vftable'{for `IAssociationElement'};
          v25[4] = &CAssocClientElement::`vftable'{for `IPersistString2'};
          v26 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_46;
        }
        goto LABEL_48;
      }
      v36 = *a1 - *(_QWORD *)&CLSID_AssocExtensionElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocExtensionElement.Data1 )
        v36 = a1[1] - *(_QWORD *)CLSID_AssocExtensionElement.Data4;
      if ( v36 )
      {
        v39 = *a1 - *(_QWORD *)&CLSID_AssocUnknownProgidElement.Data1;
        if ( *a1 == *(_QWORD *)&CLSID_AssocUnknownProgidElement.Data1 )
          v39 = a1[1] - *(_QWORD *)CLSID_AssocUnknownProgidElement.Data4;
        if ( v39 )
        {
          v41 = *a1 - *(_QWORD *)&CLSID_AssocKindElement.Data1;
          if ( *a1 == *(_QWORD *)&CLSID_AssocKindElement.Data1 )
            v41 = a1[1] - *(_QWORD *)CLSID_AssocKindElement.Data4;
          if ( v41 )
          {
            v43 = *a1 - *(_QWORD *)&CLSID_AssocLocationElement.Data1;
            if ( *a1 == *(_QWORD *)&CLSID_AssocLocationElement.Data1 )
              v43 = a1[1] - *(_QWORD *)CLSID_AssocLocationElement.Data4;
            if ( v43 )
            {
              v45 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgIdForFileElement.Data1;
              if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgIdForFileElement.Data1 )
                v45 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgIdForFileElement.Data4;
              if ( v45 )
              {
                v46 = *a1 - *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1;
                if ( *a1 == *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1 )
                  v46 = a1[1] - *(_QWORD *)CLSID_AssocSyncRootShellElement.Data4;
                if ( v46 )
                  return (unsigned int)-2147221231;
                v47 = (void ***)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
                v10 = v47;
                if ( v47 )
                {
                  *((_DWORD *)v47 + 4) = 1;
                  v47[3] = 0LL;
                  v47[6] = 0LL;
                  v47[7] = (void **)0xFFFFFFFF80000000LL;
                  *((_DWORD *)v47 + 48) = 0;
                  *v47 = &CAssocSyncRootShellElement::`vftable'{for `IObjectWithQuerySource'};
                  v47[1] = &CAssocSyncRootShellElement::`vftable'{for `IAssociationElement'};
                  v47[4] = &CAssocSyncRootShellElement::`vftable'{for `IPersistString2'};
                  v47[5] = &CAssocSyncRootShellElement::`vftable'{for `IInitializeAssociations'};
                  v47[25] = &CAssocSyncRootShellElement::`vftable';
                  v47[26] = 0LL;
                  goto LABEL_13;
                }
              }
              else
              {
                v8 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
                if ( v8 )
                {
                  v9 = 11LL;
                  goto LABEL_12;
                }
              }
              goto LABEL_86;
            }
            v44 = (void ***)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
            v10 = v44;
            if ( !v44 )
              goto LABEL_86;
            *((_DWORD *)v44 + 4) = 1;
            v44[3] = 0LL;
            v44[6] = 0LL;
            v44[7] = (void **)0xFFFFFFFF80000000LL;
            *((_DWORD *)v44 + 48) = 0;
            *v44 = &CAssocLocationElement::`vftable'{for `IObjectWithQuerySource'};
            v44[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
            v44[4] = &CAssocLocationElement::`vftable'{for `IPersistString2'};
          }
          else
          {
            v42 = (void ***)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
            v10 = v42;
            if ( !v42 )
              goto LABEL_86;
            *((_DWORD *)v42 + 4) = 1;
            v42[3] = 0LL;
            v42[6] = 0LL;
            v42[7] = (void **)0xFFFFFFFF80000000LL;
            *((_DWORD *)v42 + 48) = 0;
            *v42 = &CAssocKindElement::`vftable'{for `IObjectWithQuerySource'};
            v42[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
            v42[4] = &CAssocKindElement::`vftable'{for `IPersistString2'};
          }
LABEL_81:
          v10[5] = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_13;
        }
        v40 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( !v40 )
          goto LABEL_86;
        CAssocProgidElement::CAssocProgidElement(v40, 0LL);
        v10[1] = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
        v38 = &CAssocUnknownProgidElement::`vftable'{for `IObjectWithQuerySource'};
        v10[4] = &CAssocUnknownProgidElement::`vftable'{for `IPersistString2'};
      }
      else
      {
        v37 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( !v37 )
          goto LABEL_86;
        CAssocProgidElement::CAssocProgidElement(v37, 0LL);
        v10[1] = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
        v38 = &CAssocExtensionElement::`vftable'{for `IObjectWithQuerySource'};
        v10[4] = &CAssocExtensionElement::`vftable'{for `IPersistString2'};
      }
      *v10 = v38;
      goto LABEL_81;
    }
    v24 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v25 = v24;
    if ( !v24 )
      goto LABEL_48;
    memset_0(v24, 0, 0xC8uLL);
    *v25 = &CAssocSystemExtElement::`vftable'{for `IObjectWithQuerySource'};
    v25[1] = &CAssocSystemExtElement::`vftable'{for `IAssociationElement'};
    v25[4] = &CAssocSystemExtElement::`vftable'{for `IPersistString2'};
    v26 = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  }
  else
  {
    v28 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v25 = v28;
    if ( !v28 )
      goto LABEL_48;
    memset_0(v28, 0, 0xC8uLL);
    *v25 = &CAssocClsidElement::`vftable'{for `IObjectWithQuerySource'};
    v25[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
    v25[4] = &CAssocClsidElement::`vftable'{for `IPersistString2'};
    v26 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
  }
LABEL_46:
  *((_DWORD *)v25 + 48) = 0;
  v25[7] = 0xFFFFFFFF80000000uLL;
  v25[6] = 0LL;
  v25[3] = 0LL;
  *((_DWORD *)v25 + 4) = 1;
  v25[5] = v26;
LABEL_47:
  v11 = (void ***)(v25 + 1);
  v12 = v25 != 0LL;
LABEL_14:
  v13 = -2147221231;
  v14 = (unsigned __int64)v11 & -(__int64)v12;
  if ( v14 )
  {
    v13 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v14)(v14, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v13;
}
