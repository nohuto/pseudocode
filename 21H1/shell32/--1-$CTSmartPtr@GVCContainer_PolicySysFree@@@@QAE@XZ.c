/*
 * XREFs of ??1?$CTSmartPtr@GVCContainer_PolicySysFree@@@@QAE@XZ @ 0x69A79E6E
 * Callers:
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AAEXXZ @ 0x69A7CEB6 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CTSmartPtr<unsigned short,CContainer_PolicySysFree>::~CTSmartPtr<unsigned short,CContainer_PolicySysFree>(
        OLECHAR **this)
{
  OLECHAR *v1; // eax

  v1 = *this;
  *this = 0;
  if ( v1 )
    SysFreeString(v1);
}
