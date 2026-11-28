/*
 * XREFs of ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x18000D0C8
 * Callers:
 *     ??_ECShellItemThumbnailElement@@UEAAPEAXI@Z @ 0x18000D1F0 (--_ECShellItemThumbnailElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18000D16C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

void __fastcall CShellItemThumbnailElement::~CShellItemThumbnailElement(
        CShellItemThumbnailElement *this,
        unsigned int a2)
{
  shell::TaskScheduler *v3; // rcx

  *(_QWORD *)this = &CShellItemThumbnailElement::`vftable';
  v3 = (shell::TaskScheduler *)*((_QWORD *)this + 27);
  if ( v3 )
    shell::TaskScheduler::`scalar deleting destructor'(v3, a2);
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>((CSafeElementProxy **)this);
}
