/*
 * XREFs of ??_GCMCSearchJob@@UAEPAXI@Z @ 0x69C3D0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CMCSearchJob@@UAE@XZ @ 0x69C3CE75 (--1CMCSearchJob@@UAE@XZ.c)
 */

CMCSearchJob *__thiscall CMCSearchJob::`scalar deleting destructor'(CMCSearchJob *this, char a2)
{
  CMCSearchJob::~CMCSearchJob(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
