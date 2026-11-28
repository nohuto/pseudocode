/*
 * XREFs of ??_GCShellSnapComponent@@UEAAPEAXI@Z @ 0x180396FBC
 * Callers:
 *     ??_ECShellSnapComponent@@WBI@EAAPEAXI@Z @ 0x1800C0860 (--_ECShellSnapComponent@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CShellSnapComponent@@UEAA@XZ @ 0x180396C14 (--1CShellSnapComponent@@UEAA@XZ.c)
 */

CShellSnapComponent *__fastcall CShellSnapComponent::`scalar deleting destructor'(CShellSnapComponent *this, char a2)
{
  CShellSnapComponent::~CShellSnapComponent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
