/*
 * XREFs of ??_GCMCEnumJob@@UAEPAXI@Z @ 0x69C3D020
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CMCEnumJob@@UAE@XZ @ 0x69C3CD22 (--1CMCEnumJob@@UAE@XZ.c)
 */

CMCEnumJob *__thiscall CMCEnumJob::`scalar deleting destructor'(CMCEnumJob *this, char a2)
{
  CMCEnumJob::~CMCEnumJob(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
