/*
 * XREFs of ??0CChangeRecordArray@@QAE@PAUIItemStore@@PAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@@Z @ 0x69C27580
 * Callers:
 *     ?CreateChangeRecordArray@@YGJPAUIItemStore@@PAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@ABU_GUID@@PAPAX@Z @ 0x69C280D8 (-CreateChangeRecordArray@@YGJPAUIItemStore@@PAV-$CDSA@UtagITEM_CHANGE_RECORD@@@@ABU_GUID@@PAPAX@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

_DWORD *__thiscall CChangeRecordArray::CChangeRecordArray(_DWORD *this, void *a2, int *a3)
{
  int v4; // ecx
  _DWORD *result; // eax

  *this = &CChangeRecordArray::`vftable';
  this[1] = 1;
  this[2] = a2;
  this[3] = 0;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  v4 = *a3;
  *a3 = 0;
  result = this;
  this[3] = v4;
  return result;
}
