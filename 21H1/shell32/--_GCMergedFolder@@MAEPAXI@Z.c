/*
 * XREFs of ??_GCMergedFolder@@MAEPAXI@Z @ 0x69B5E060
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CMergedFolder@@MAE@XZ @ 0x69B5DE75 (--1CMergedFolder@@MAE@XZ.c)
 */

CMergedFolder *__thiscall CMergedFolder::`scalar deleting destructor'(CMergedFolder *this, char a2)
{
  CMergedFolder::~CMergedFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
