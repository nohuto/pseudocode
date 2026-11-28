/*
 * XREFs of ??_ECConfirmConflictResultInfo@@QAEPAXI@Z @ 0x69A243CB
 * Callers:
 *     ??_G?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UAEPAXI@Z @ 0x69BF7EC0 (--_G-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UAEPAXI@Z.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AAEJIPAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x69BF92DC (-_Init@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AAEJIPAUC.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

char *__thiscall CConfirmConflictResultInfo::`vector deleting destructor'(
        CConfirmConflictResultInfo *this,
        unsigned int a2)
{
  char *v2; // esi

  v2 = (char *)this - 4;
  `eh vector destructor iterator'(
    (char *)this,
    8u,
    *((_DWORD *)this - 1),
    (void (__thiscall *)(void *))CConfirmConflictResultInfo::~CConfirmConflictResultInfo);
  operator delete[](v2);
  return v2;
}
