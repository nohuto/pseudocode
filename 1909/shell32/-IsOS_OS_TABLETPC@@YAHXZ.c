/*
 * XREFs of ?IsOS_OS_TABLETPC@@YAHXZ @ 0x1800F519C
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x180034350 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     SetModeBias @ 0x1800F5170 (SetModeBias.c)
 *     ?TaskCondEval_IsTabletPC@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802B8D70 (-TaskCondEval_IsTabletPC@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 IsOS_OS_TABLETPC(void)
{
  unsigned int v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi

  v0 = 0;
  v1 = OpenEventW(0x100000u, 0, L"Global\\TabletHardwarePresent");
  v2 = v1;
  if ( v1 )
  {
    LOBYTE(v0) = WaitForSingleObject(v1, 0) == 0;
    CloseHandle(v2);
  }
  return v0;
}
