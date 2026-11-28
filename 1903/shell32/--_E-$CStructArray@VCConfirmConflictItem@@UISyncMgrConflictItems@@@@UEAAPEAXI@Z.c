/*
 * XREFs of ??_E?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UEAAPEAXI@Z @ 0x1803814B0
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C6E88 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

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
    `vector destructor iterator'(
      v4,
      48LL,
      *((_QWORD *)v4 - 1),
      (void (__fastcall *)(char *))CConfirmConflictItem::~CConfirmConflictItem);
    operator delete(v5);
  }
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
