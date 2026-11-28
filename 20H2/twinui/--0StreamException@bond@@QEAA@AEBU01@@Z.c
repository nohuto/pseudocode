/*
 * XREFs of ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x1802596C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x180259740 (--0Exception@bond@@QEAA@AEBV01@@Z.c)
 */

bond::StreamException *__fastcall bond::StreamException::StreamException(
        bond::StreamException *this,
        const struct bond::StreamException *a2)
{
  bond::Exception::Exception(this, a2);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
