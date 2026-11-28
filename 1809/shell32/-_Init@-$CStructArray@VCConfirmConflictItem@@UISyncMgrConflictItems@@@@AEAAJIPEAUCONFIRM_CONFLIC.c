/*
 * XREFs of ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x18037CA28
 * Callers:
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_CONFLICT_ITEM@@PEAPEAUISyncMgrConflictItems@@@Z @ 0x18037C400 (-CreateInstance@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18002D604 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ @ 0x18019FDA8 (-Release@-$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ.c)
 *     ?s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z @ 0x18037CBB4 (-s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z.c)
 */

__int64 __fastcall CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::_Init(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rax
  char *v6; // rdi
  __int64 result; // rax
  char *v8; // rcx
  char *v9; // rbx
  __int64 v10; // rsi
  struct CONFIRM_CONFLICT_ITEM *v11; // rbx

  v5 = (char *)operator new((DirectUI *)0x68, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = v5 + 8;
    *(_QWORD *)v5 = 2LL;
    `vector constructor iterator'(
      v5 + 8,
      48LL,
      2LL,
      (void (__fastcall *)(char *))CConfirmConflictItem::CConfirmConflictItem);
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
    `vector destructor iterator'(
      v8,
      48LL,
      *((_QWORD *)v8 - 1),
      (void (__fastcall *)(char *))CConfirmConflictItem::~CConfirmConflictItem);
    CZeroInitNew::operator delete(v9);
  }
  *(_QWORD *)(a1 + 16) = v6;
  v10 = 0LL;
  do
  {
    v11 = (struct CONFIRM_CONFLICT_ITEM *)(48 * v10 + *(_QWORD *)(a1 + 16));
    CTSmartStruct<CONFIRM_CONFLICT_ITEM,CConfirmConflictItem>::Release(v11);
    result = CConfirmConflictItem::s_Duplicate(v11, (const struct CONFIRM_CONFLICT_ITEM *)(48 * v10 + a3));
    if ( (int)result < 0 )
      break;
    v10 = (unsigned int)(v10 + 1);
  }
  while ( (unsigned int)v10 < 2 );
  return result;
}
