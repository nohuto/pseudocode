/*
 * XREFs of ?Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ @ 0x18049DAF8
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x18049DB1C (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x18049E610 (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 * Callees:
 *     <none>
 */

struct NewMenuEntry *__fastcall CCoSimpleArrayIterator::Current(CCoSimpleArrayIterator *this)
{
  unsigned __int64 v1; // rdx
  struct NewMenuEntry *result; // rax

  v1 = *((_QWORD *)this + 1);
  result = 0LL;
  if ( v1 < *((_QWORD *)this + 2) && v1 < *(_QWORD *)(*(_QWORD *)this + 8LL) )
    return *(struct NewMenuEntry **)(**(_QWORD **)this + 8 * v1);
  return result;
}
