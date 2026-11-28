/*
 * XREFs of ??1CInputLimiter@@QAE@XZ @ 0x69ADDF67
 * Callers:
 *     ??_GCInputLimiter@@QAEPAXI@Z @ 0x69ADDFBA (--_GCInputLimiter@@QAEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall CInputLimiter::~CInputLimiter(void **this)
{
  if ( this[4] != (void *)-1 && ((unsigned int)this[4] & 0xFFFF0000) != 0 )
    operator delete(this[4]);
  if ( this[5] != (void *)-1 && ((unsigned int)this[5] & 0xFFFF0000) != 0 )
    operator delete(this[5]);
  if ( this[6] != (void *)-1 && ((unsigned int)this[6] & 0xFFFF0000) != 0 )
    operator delete(this[6]);
}
