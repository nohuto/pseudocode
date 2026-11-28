/*
 * XREFs of ??_GCRegisteredClient@@UAEPAXI@Z @ 0x69AB2F20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCollapsingClient@@MAE@XZ @ 0x69946654 (--1CCollapsingClient@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CRegisteredClient *__thiscall CRegisteredClient::`scalar deleting destructor'(CRegisteredClient *this, char a2)
{
  *(_DWORD *)this = &CRegisteredClient::`vftable';
  CCollapsingClient::~CCollapsingClient(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
