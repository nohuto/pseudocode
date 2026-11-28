/*
 * XREFs of ?GetAt@CItemKeyArray@@UEAAJHPEAUtagITEMKEY@@@Z @ 0x180263FA0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x18004C990 (DSA_GetItem.c)
 */

__int64 __fastcall CItemKeyArray::GetAt(CItemKeyArray *this, int a2, struct tagITEMKEY *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  struct _DSA *v5; // rcx

  v3 = 0;
  v4 = -2147467259;
  *(_QWORD *)a3 = 0LL;
  v5 = (struct _DSA *)*((_QWORD *)this + 3);
  if ( v5 )
    v3 = *(_DWORD *)v5;
  if ( a2 < v3 )
    return !DSA_GetItem(v5, a2, a3) ? 0x80004005 : 0;
  return v4;
}
