/*
 * XREFs of ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x180264808
 * Callers:
 *     ?Clone@CItemKeyArray@@UEAAJPEAPEAUIItemKeyArray@@@Z @ 0x1802647C0 (-Clone@CItemKeyArray@@UEAAJPEAPEAUIItemKeyArray@@@Z.c)
 *     ?_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPropertyStore@@@Z @ 0x1802654C0 (-_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPrope.c)
 *     ?CreateItemKeyArrayFromKeys@@YAJIPEBUtagITEMKEY@@PEAPEAUIItemKeyArray@@@Z @ 0x18036C41C (-CreateItemKeyArrayFromKeys@@YAJIPEBUtagITEMKEY@@PEAPEAUIItemKeyArray@@@Z.c)
 *     ?_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z @ 0x18036ED38 (-_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z.c)
 *     ?InternalResumeRT@CSortTask@@UEAAJXZ @ 0x180439D20 (-InternalResumeRT@CSortTask@@UEAAJXZ.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x18043D3BC (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x18043D4D0 (-_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CItemKeyArray@@UEAAKXZ @ 0x1802651C0 (-Release@CItemKeyArray@@UEAAKXZ.c)
 *     DSA_Clone @ 0x18052F4B0 (DSA_Clone.c)
 */

__int64 __fastcall CreateItemKeyArray(HDSA *a1, int a2, void **a3)
{
  unsigned int v6; // edi
  CItemKeyArray *v7; // rax
  CItemKeyArray *v8; // rbx
  signed int v9; // ecx
  HDSA v10; // rdx

  v6 = -2147024882;
  v7 = (CItemKeyArray *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 1;
    *(_QWORD *)v7 = &CItemKeyArray::`vftable'{for `IItemKeyArray'};
    *((_QWORD *)v7 + 1) = &CItemKeyArray::`vftable'{for `IDetachItemKeyHDSA'};
    *((_QWORD *)v7 + 3) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = 0;
    if ( a2 == 1 )
    {
      v10 = *a1;
      *a1 = 0LL;
    }
    else
    {
      if ( !*a1 )
        goto LABEL_10;
      v10 = DSA_Clone(*a1);
      v9 = v10 == 0LL ? 0x8007000E : 0;
    }
    *((_QWORD *)v8 + 3) = v10;
    v6 = v9;
    if ( v9 < 0 )
    {
LABEL_11:
      CItemKeyArray::Release(v8);
      return v6;
    }
LABEL_10:
    v6 = QISearch(v8, &`CItemKeyArray::QueryInterface'::`2'::qit, &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063, a3);
    goto LABEL_11;
  }
  return v6;
}
