/*
 * XREFs of ??1CTaskXmlFile@@QAE@XZ @ 0x69973434
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z @ 0x698A9E3D (-_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 */

void __thiscall CTaskXmlFile::~CTaskXmlFile(HDPA *this)
{
  HDPA *v1; // esi

  v1 = this + 135;
  CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(this + 135);
  if ( *v1 )
    CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(v1);
}
