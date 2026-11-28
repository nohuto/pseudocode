/*
 * XREFs of ??_ECSuggestFilterWorker@@EAEPAXI@Z @ 0x69B42544
 * Callers:
 *     ??_ECSuggestFilterWorker@@G3AEPAXI@Z @ 0x699ADB40 (--_ECSuggestFilterWorker@@G3AEPAXI@Z.c)
 *     ?Release@CSuggestFilterWorker@@UAGKXZ @ 0x69B42C20 (-Release@CSuggestFilterWorker@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CSuggestFilterWorker@@EAE@XZ @ 0x69B4243F (--1CSuggestFilterWorker@@EAE@XZ.c)
 */

CSuggestFilterWorker *__thiscall CSuggestFilterWorker::`vector deleting destructor'(
        CSuggestFilterWorker *this,
        char a2)
{
  CSuggestFilterWorker::~CSuggestFilterWorker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
