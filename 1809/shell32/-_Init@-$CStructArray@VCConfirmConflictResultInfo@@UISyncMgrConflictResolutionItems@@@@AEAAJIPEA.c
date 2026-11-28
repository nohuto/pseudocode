/*
 * XREFs of ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x1803FC05C
 * Callers:
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803FAA94 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18002D604 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_RESULT_INFO@@VCConfirmConflictResultInfo@@@@QEAAXXZ @ 0x18019FDE8 (-Release@-$CTSmartStruct@UCONFIRM_CONFLICT_RESULT_INFO@@VCConfirmConflictResultInfo@@@@QEAAXXZ.c)
 *     ?s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z @ 0x1803FD544 (-s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z.c)
 */

__int64 __fastcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::_Init(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // rsi
  __int64 result; // rax
  __int64 v7; // rax
  bool v8; // cf
  __int64 v9; // rax
  char *v10; // rax
  char *v11; // rdi
  char *v12; // rcx
  char *v13; // rbx
  unsigned int i; // ebp
  __int64 v15; // rdi
  __int128 *v16; // rbx

  v3 = a2;
  if ( !a2 )
    return 0LL;
  v7 = 16LL * a2;
  if ( !is_mul_ok(a2, 0x10uLL) )
    v7 = -1LL;
  v8 = __CFADD__(v7, 8LL);
  v9 = v7 + 8;
  if ( v8 )
    v9 = -1LL;
  v10 = (char *)operator new((DirectUI *)v9, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v11 = v10 + 8;
    *(_QWORD *)v10 = v3;
    `vector constructor iterator'(
      v10 + 8,
      16LL,
      v3,
      (void (__fastcall *)(char *))CConfirmConflictResultInfo::CConfirmConflictResultInfo);
  }
  else
  {
    v11 = 0LL;
  }
  if ( !v11 )
    return 2147942414LL;
  *(_DWORD *)(a1 + 12) = v3;
  v12 = *(char **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v12 )
  {
    v13 = v12 - 8;
    `vector destructor iterator'(
      v12,
      16LL,
      *((_QWORD *)v12 - 1),
      (void (__fastcall *)(char *))CConfirmConflictResultInfo::~CConfirmConflictResultInfo);
    CZeroInitNew::operator delete(v13);
  }
  result = 0LL;
  *(_QWORD *)(a1 + 16) = v11;
  for ( i = 0; i < (unsigned int)v3; ++i )
  {
    v15 = 16LL * i;
    v16 = (__int128 *)(v15 + *(_QWORD *)(a1 + 16));
    CTSmartStruct<CONFIRM_CONFLICT_RESULT_INFO,CConfirmConflictResultInfo>::Release(v16);
    result = CConfirmConflictResultInfo::s_Duplicate(
               (struct CONFIRM_CONFLICT_RESULT_INFO *)v16,
               (const struct CONFIRM_CONFLICT_RESULT_INFO *)(v15 + a3));
    if ( (int)result < 0 )
      break;
  }
  return result;
}
