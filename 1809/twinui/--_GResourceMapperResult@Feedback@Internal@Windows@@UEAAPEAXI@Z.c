/*
 * XREFs of ??_GResourceMapperResult@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x180228C50
 * Callers:
 *     <none>
 * Callees:
 *     ??1ResourceMapperResult@Feedback@Internal@Windows@@UEAA@XZ @ 0x180228924 (--1ResourceMapperResult@Feedback@Internal@Windows@@UEAA@XZ.c)
 */

Windows::Internal::Feedback::ResourceMapperResult *__fastcall Windows::Internal::Feedback::ResourceMapperResult::`scalar deleting destructor'(
        Windows::Internal::Feedback::ResourceMapperResult *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Windows::Internal::Feedback::ResourceMapperResult::~ResourceMapperResult(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
