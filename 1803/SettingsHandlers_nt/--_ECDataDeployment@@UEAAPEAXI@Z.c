/*
 * XREFs of ??_ECDataDeployment@@UEAAPEAXI@Z @ 0x180225BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataDeployment@@UEAA@XZ @ 0x1802259BC (--1CDataDeployment@@UEAA@XZ.c)
 */

CDataDeployment *__fastcall CDataDeployment::`vector deleting destructor'(CDataDeployment *this, char a2)
{
  CDataDeployment::~CDataDeployment(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
