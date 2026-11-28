/*
 * XREFs of ??_E?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UEAAPEAXI@Z @ 0x1803B4830
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  char *v4; // rcx
  char *v5; // rbx

  *a1 = &CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::`vftable';
  v4 = (char *)a1[2];
  a1[2] = 0LL;
  if ( v4 )
  {
    v5 = v4 - 8;
    `eh vector destructor iterator'(
      v4,
      48LL,
      *((_QWORD *)v4 - 1),
      (void (*)(void *))CConfirmConflictItem::~CConfirmConflictItem);
    operator delete[](v5, (const struct std::nothrow_t *)(48LL * *(_QWORD *)v5 + 8));
  }
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
