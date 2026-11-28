/*
 * XREFs of ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x18041FDDC
 * Callers:
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18041E770 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 * Callees:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180112418 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112490 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z @ 0x180421358 (-s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::_Init(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v7; // rax
  bool v8; // cf
  SIZE_T v9; // rax
  char *v10; // rax
  char *v11; // rbp
  char *v12; // rcx
  char *v13; // rbx
  unsigned int v14; // ebp
  __int64 v15; // r14
  struct CONFIRM_CONFLICT_RESULT_INFO *v16; // rbx
  struct CONFIRM_CONFLICT_RESULT_INFO v17; // xmm1

  v4 = a2;
  if ( !a2 )
    return 0LL;
  v7 = 16LL * a2;
  if ( !is_mul_ok(a2, 0x10uLL) )
    v7 = -1LL;
  v8 = __CFADD__(v7, 8LL);
  v9 = v7 + 8;
  if ( v8 )
    v9 = -1LL;
  v10 = (char *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    *(_QWORD *)v10 = v4;
    v11 = v10 + 8;
    `eh vector constructor iterator'(
      v10 + 8,
      16LL,
      v4,
      (void (*)(void *))CConfirmConflictResultInfo::CConfirmConflictResultInfo);
  }
  else
  {
    v11 = 0LL;
  }
  if ( !v11 )
    return 2147942414LL;
  *(_DWORD *)(a1 + 12) = v4;
  v12 = *(char **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v12 )
  {
    v13 = v12 - 8;
    `eh vector destructor iterator'(
      v12,
      16LL,
      *((_QWORD *)v12 - 1),
      (void (*)(void *))CConfirmConflictResultInfo::~CConfirmConflictResultInfo);
    operator delete[](v13, (const struct std::nothrow_t *)(16LL * *(_QWORD *)v13 + 8));
  }
  *(_QWORD *)(a1 + 16) = v11;
  result = 0LL;
  v14 = 0;
  if ( (_DWORD)v4 )
  {
    v15 = 0LL;
    do
    {
      v16 = (struct CONFIRM_CONFLICT_RESULT_INFO *)(v15 + *(_QWORD *)(a1 + 16));
      v17 = *v16;
      *v16 = 0LL;
      CoTaskMemFree(v17.pszNewName);
      result = CConfirmConflictResultInfo::s_Duplicate(
                 v16,
                 (const struct CONFIRM_CONFLICT_RESULT_INFO *)(a3 + 16LL * v14));
      if ( (int)result < 0 )
        break;
      ++v14;
      v15 += 16LL;
    }
    while ( v14 < (unsigned int)v4 );
  }
  return result;
}
