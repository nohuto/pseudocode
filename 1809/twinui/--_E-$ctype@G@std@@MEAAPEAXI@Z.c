/*
 * XREFs of ??_E?$ctype@G@std@@MEAAPEAXI@Z @ 0x1801FDB90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ctype@G@std@@MEAA@XZ @ 0x1801FD23C (--1-$ctype@G@std@@MEAA@XZ.c)
 */

void *__fastcall std::ctype<unsigned short>::`vector deleting destructor'(void *a1, char a2)
{
  std::ctype<unsigned short>::~ctype<unsigned short>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
