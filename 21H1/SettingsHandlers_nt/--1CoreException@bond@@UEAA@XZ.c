/*
 * XREFs of ??1CoreException@bond@@UEAA@XZ @ 0x18004BD94
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall bond::CoreException::~CoreException(void **this)
{
  *this = &bond::StreamException::`vftable';
  if ( (unsigned __int64)this[6] >= 0x10 )
    operator delete(this[3]);
  this[5] = 0LL;
  this[6] = (void *)15;
  *((_BYTE *)this + 24) = 0;
  exception::~exception((exception *)this);
}
