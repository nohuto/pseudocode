/*
 * XREFs of ?GetDetailsOf@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180483030
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsOfImpl@@YAJPEBUCOLUMN_INFO@@IPEAUHINSTANCE__@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1800FAC14 (-GetDetailsOfImpl@@YAJPEBUCOLUMN_INFO@@IPEAUHINSTANCE__@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@.c)
 */

__int64 __fastcall CHomeGroupUserFolder::GetDetailsOf(
        unsigned __int64 this,
        struct _SHELLDETAILS *a2,
        HINSTANCE a3,
        struct _SHELLDETAILS *a4)
{
  return GetDetailsOfImpl(
           (const struct COLUMN_INFO *)&off_1805B02C0,
           1u,
           a3,
           (struct IShellFolder2 *)(this & -(__int64)(this != 24)),
           a2,
           (unsigned int)a3,
           a4);
}
