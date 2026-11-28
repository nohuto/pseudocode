/*
 * XREFs of ??0IconGridItemWorker@@QAE@XZ @ 0x699644B0
 * Callers:
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x69934D13 (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 * Callees:
 *     <none>
 */

IconGridItemWorker *__thiscall IconGridItemWorker::IconGridItemWorker(IconGridItemWorker *this)
{
  IconGridItemWorker *result; // eax

  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  result = this;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *(_DWORD *)this = &IconGridItemWorker::`vftable';
  return result;
}
