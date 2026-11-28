/*
 * XREFs of ??_GCShellSnapComponent@@UEAAPEAXI@Z @ 0x180335300
 * Callers:
 *     ??_ECShellSnapComponent@@WBI@EAAPEAXI@Z @ 0x1800735F0 (--_ECShellSnapComponent@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CShellSnapComponent@@UEAA@XZ @ 0x1803351B4 (--1CShellSnapComponent@@UEAA@XZ.c)
 */

CShellSnapComponent *__fastcall CShellSnapComponent::`scalar deleting destructor'(CShellSnapComponent *this, char a2)
{
  CShellSnapComponent::~CShellSnapComponent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
