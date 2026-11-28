/*
 * XREFs of ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803B569C
 * Callers:
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_CONFLICT_ITEM@@PEAPEAUISyncMgrConflictItems@@@Z @ 0x1803B5060 (-CreateInstance@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_.c)
 * Callees:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180112418 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112490 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ @ 0x1801C3158 (-Release@-$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ.c)
 *     ?s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z @ 0x1803B5864 (-s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::_Init(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rax
  char *v6; // rdi
  __int64 result; // rax
  char *v8; // rcx
  char *v9; // rbx
  __int64 v10; // rsi
  __int128 *v11; // rbx

  v5 = (char *)operator new[](0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    *(_QWORD *)v5 = 2LL;
    v6 = v5 + 8;
    `eh vector constructor iterator'(v5 + 8, 48LL, 2LL, (void (*)(void *))CConfirmConflictItem::CConfirmConflictItem);
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
    return 2147942414LL;
  *(_DWORD *)(a1 + 12) = 2;
  v8 = *(char **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v8 )
  {
    v9 = v8 - 8;
    `eh vector destructor iterator'(
      v8,
      48LL,
      *((_QWORD *)v8 - 1),
      (void (*)(void *))CConfirmConflictItem::~CConfirmConflictItem);
    operator delete[](v9, (const struct std::nothrow_t *)(48LL * *(_QWORD *)v9 + 8));
  }
  *(_QWORD *)(a1 + 16) = v6;
  v10 = 0LL;
  do
  {
    v11 = (__int128 *)(48 * v10 + *(_QWORD *)(a1 + 16));
    CTSmartStruct<CONFIRM_CONFLICT_ITEM,CConfirmConflictItem>::Release(v11);
    result = CConfirmConflictItem::s_Duplicate(
               (struct CONFIRM_CONFLICT_ITEM *)v11,
               (const struct CONFIRM_CONFLICT_ITEM *)(48 * v10 + a3));
    if ( (int)result < 0 )
      break;
    v10 = (unsigned int)(v10 + 1);
  }
  while ( (unsigned int)v10 < 2 );
  return result;
}
