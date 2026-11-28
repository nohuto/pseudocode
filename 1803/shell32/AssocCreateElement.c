/*
 * XREFs of AssocCreateElement @ 0x18003AF80
 * Callers:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18005C220 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x180086494 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800D7C84 (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     AssocElemCreateForKey @ 0x1801BC5F8 (AssocElemCreateForKey.c)
 *     AssocElemCreateForKey2 @ 0x1801BC6E4 (AssocElemCreateForKey2.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18020CD30 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     CreateStoreIcon @ 0x18031607C (CreateStoreIcon.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180357FD0 (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 * Callees:
 *     ??0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z @ 0x180040DF8 (--0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocCreateElement(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  void ***v15; // rax
  void ***v16; // rcx
  void *v17; // rax
  __int64 v18; // rdx
  void ***v19; // rax
  bool v20; // cf
  unsigned int v21; // edi
  __int64 v22; // rbx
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
    v16 = v27;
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
      goto LABEL_36;
    }
    goto LABEL_48;
  }
  v6 = *a1 - *(_QWORD *)&CLSID_AssocProgidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElement.Data1 )
    v6 = a1[1] - *(_QWORD *)CLSID_AssocProgidElement.Data4;
  if ( !v6 )
  {
    v17 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v17 )
      goto LABEL_48;
    v18 = 0LL;
    goto LABEL_35;
  }
  v7 = *a1 - *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1 )
    v7 = a1[1] - *(_QWORD *)CLSID_AssocProgidElementIgnoreUnknown.Data4;
  if ( !v7 )
  {
    v17 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v17 )
      goto LABEL_48;
    v18 = 1LL;
    goto LABEL_35;
  }
  v8 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 )
    v8 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgidElement.Data4;
  if ( !v8 )
  {
    v17 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v17 )
      goto LABEL_48;
    v18 = 3LL;
    goto LABEL_35;
  }
  v9 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElement.Data1 )
    v9 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElement.Data4;
  if ( !v9 )
  {
    v17 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v17 )
      goto LABEL_48;
    v18 = 4LL;
    goto LABEL_35;
  }
  v10 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1 )
    v10 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElementIgnoreUnknown.Data4;
  if ( !v10 )
  {
    v17 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v17 )
      goto LABEL_48;
    v18 = 5LL;
    goto LABEL_35;
  }
  v11 = *a1 - *(_QWORD *)&CLSID_AssocClsidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocClsidElement.Data1 )
    v11 = a1[1] - *(_QWORD *)CLSID_AssocClsidElement.Data4;
  if ( v11 )
  {
    v12 = *a1 - *(_QWORD *)&CLSID_AssocSystemElement.Data1;
    if ( *a1 == *(_QWORD *)&CLSID_AssocSystemElement.Data1 )
      v12 = a1[1] - *(_QWORD *)CLSID_AssocSystemElement.Data4;
    if ( v12 )
    {
      v13 = *a1 - *(_QWORD *)&CLSID_AssocPerceivedElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocPerceivedElement.Data1 )
        v13 = a1[1] - *(_QWORD *)CLSID_AssocPerceivedElement.Data4;
      if ( !v13 )
      {
        v29 = (void ***)operator new(0xD0uLL, (const struct std::nothrow_t *)&std::nothrow);
        v16 = v29;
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
          goto LABEL_36;
        }
        goto LABEL_48;
      }
      v14 = *a1 - *(_QWORD *)&CLSID_AssocApplicationElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocApplicationElement.Data1 )
        v14 = a1[1] - *(_QWORD *)CLSID_AssocApplicationElement.Data4;
      if ( !v14 )
      {
        v15 = (void ***)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
        v16 = v15;
        if ( v15 )
        {
          *((_DWORD *)v15 + 4) = 1;
          v15[3] = 0LL;
          v15[6] = 0LL;
          v15[7] = (void **)0xFFFFFFFF80000000LL;
          *((_DWORD *)v15 + 48) = 0;
          *v15 = &CAssocApplicationElement::`vftable'{for `IObjectWithQuerySource'};
          v15[1] = &CAssocApplicationElement::`vftable'{for `IAssociationElement'};
          v15[4] = &CAssocApplicationElement::`vftable'{for `IPersistString2'};
          v15[5] = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
          *((_WORD *)v15 + 100) = 0;
          v15[26] = 0LL;
          v15[27] = 0LL;
LABEL_36:
          v19 = v16 + 1;
          v20 = v16 != 0LL;
          goto LABEL_37;
        }
        goto LABEL_48;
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
LABEL_57:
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
        goto LABEL_57;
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
        goto LABEL_57;
      }
      v36 = *a1 - *(_QWORD *)&CLSID_AssocExtensionElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocExtensionElement.Data1 )
        v36 = a1[1] - *(_QWORD *)CLSID_AssocExtensionElement.Data4;
      if ( !v36 )
      {
        v37 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( !v37 )
          goto LABEL_48;
        CAssocProgidElement::CAssocProgidElement(v37, 0LL);
        v16[1] = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
        v38 = &CAssocExtensionElement::`vftable'{for `IObjectWithQuerySource'};
        v16[4] = &CAssocExtensionElement::`vftable'{for `IPersistString2'};
        goto LABEL_80;
      }
      v39 = *a1 - *(_QWORD *)&CLSID_AssocUnknownProgidElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocUnknownProgidElement.Data1 )
        v39 = a1[1] - *(_QWORD *)CLSID_AssocUnknownProgidElement.Data4;
      if ( !v39 )
      {
        v40 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( !v40 )
          goto LABEL_48;
        CAssocProgidElement::CAssocProgidElement(v40, 0LL);
        v16[1] = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
        v38 = &CAssocUnknownProgidElement::`vftable'{for `IObjectWithQuerySource'};
        v16[4] = &CAssocUnknownProgidElement::`vftable'{for `IPersistString2'};
LABEL_80:
        *v16 = v38;
        goto LABEL_81;
      }
      v41 = *a1 - *(_QWORD *)&CLSID_AssocKindElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocKindElement.Data1 )
        v41 = a1[1] - *(_QWORD *)CLSID_AssocKindElement.Data4;
      if ( !v41 )
      {
        v42 = (void ***)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
        v16 = v42;
        if ( !v42 )
          goto LABEL_48;
        *((_DWORD *)v42 + 4) = 1;
        v42[3] = 0LL;
        v42[6] = 0LL;
        v42[7] = (void **)0xFFFFFFFF80000000LL;
        *((_DWORD *)v42 + 48) = 0;
        *v42 = &CAssocKindElement::`vftable'{for `IObjectWithQuerySource'};
        v42[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
        v42[4] = &CAssocKindElement::`vftable'{for `IPersistString2'};
LABEL_81:
        v16[5] = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
        goto LABEL_36;
      }
      v43 = *a1 - *(_QWORD *)&CLSID_AssocLocationElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocLocationElement.Data1 )
        v43 = a1[1] - *(_QWORD *)CLSID_AssocLocationElement.Data4;
      if ( !v43 )
      {
        v44 = (void ***)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
        v16 = v44;
        if ( !v44 )
          goto LABEL_48;
        *((_DWORD *)v44 + 4) = 1;
        v44[3] = 0LL;
        v44[6] = 0LL;
        v44[7] = (void **)0xFFFFFFFF80000000LL;
        *((_DWORD *)v44 + 48) = 0;
        *v44 = &CAssocLocationElement::`vftable'{for `IObjectWithQuerySource'};
        v44[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
        v44[4] = &CAssocLocationElement::`vftable'{for `IPersistString2'};
        goto LABEL_81;
      }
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
        v16 = v47;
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
          goto LABEL_36;
        }
        goto LABEL_48;
      }
      v17 = operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v17 )
      {
LABEL_48:
        v16 = 0LL;
        goto LABEL_36;
      }
      v18 = 11LL;
LABEL_35:
      v16 = (void ***)CAssocProgidElement::CAssocProgidElement(v17, v18);
      goto LABEL_36;
    }
    v24 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v25 = v24;
    if ( !v24 )
      goto LABEL_57;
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
      goto LABEL_57;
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
  v19 = (void ***)(v25 + 1);
  v20 = v25 != 0LL;
LABEL_37:
  v21 = -2147221231;
  v22 = (unsigned __int64)v19 & -(__int64)v20;
  if ( v22 )
  {
    v21 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v22)(v22, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return v21;
}
