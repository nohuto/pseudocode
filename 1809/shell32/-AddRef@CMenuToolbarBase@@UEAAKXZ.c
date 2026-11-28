/*
 * XREFs of ?AddRef@CMenuToolbarBase@@UEAAKXZ @ 0x18051A8C0
 * Callers:
 *     ?AddRef@CMenuToolbarBase@@W7EAAKXZ @ 0x18012F790 (-AddRef@CMenuToolbarBase@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuToolbarBase::AddRef(CMenuToolbarBase *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 5);
  if ( !v1 )
    return 0LL;
  result = (unsigned int)(*(_DWORD *)(v1 + 64) + 1);
  *(_DWORD *)(v1 + 64) = result;
  return result;
}
