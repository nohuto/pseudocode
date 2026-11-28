/*
 * XREFs of ??_GCCollapsingClient@@MAEPAXI@Z @ 0x69AB2E70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCollapsingClient@@MAE@XZ @ 0x69946654 (--1CCollapsingClient@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCollapsingClient *__thiscall CCollapsingClient::`scalar deleting destructor'(CCollapsingClient *this, char a2)
{
  CCollapsingClient::~CCollapsingClient(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
