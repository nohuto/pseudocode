/*
 * XREFs of ??1bad_cast@std@@UEAA@XZ @ 0x180152B4C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::bad_cast::~bad_cast(std::bad_cast *this)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0((char *)this + 8);
}
