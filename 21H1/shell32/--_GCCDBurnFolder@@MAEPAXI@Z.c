/*
 * XREFs of ??_GCCDBurnFolder@@MAEPAXI@Z @ 0x69B5DF40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CCDBurnFolder@@MAE@XZ @ 0x69B5DD91 (--1CCDBurnFolder@@MAE@XZ.c)
 */

CCDBurnFolder *__thiscall CCDBurnFolder::`scalar deleting destructor'(CCDBurnFolder *this, char a2)
{
  CCDBurnFolder::~CCDBurnFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
