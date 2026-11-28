/*
 * XREFs of ??1CControlPanelAppletList@@EAE@XZ @ 0x698EBE04
 * Callers:
 *     ??_ECControlPanelAppletList@@EAEPAXI@Z @ 0x698EBDE0 (--_ECControlPanelAppletList@@EAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

void __thiscall CControlPanelAppletList::~CControlPanelAppletList(HDPA *this)
{
  _DWORD *v2; // edi
  int v3; // ebx

  *this = (HDPA)&CControlPanelAppletList::`vftable';
  v2 = this + 4;
  v3 = 12;
  do
  {
    if ( *v2 )
      CDSA_Base<tagITEMKEY>::Destroy(v2);
    ++v2;
    --v3;
  }
  while ( v3 );
  `eh vector destructor iterator'(this + 4, 4u, 0xCu, (void (__thiscall *)(void *))__empty_global_delete);
  *this = (HDPA)&CControlPanelItemListBase::`vftable';
  if ( this[2] )
  {
    DPA_DestroyCallback(
      this[2],
      (PFNDAENUMCALLBACK)CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB,
      0);
    this[2] = 0;
    DPA_Destroy(0);
    this[2] = 0;
  }
}
