/*
 * XREFs of ?get_Id@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180027640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::get_Id(
        SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *this,
        HSTRING *a2)
{
  __int64 v2; // rax
  char *v3; // rcx

  v2 = *((_QWORD *)this + 29);
  v3 = (char *)this + 216;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(char **)v3;
  return WindowsCreateString((PCNZWCH)v3, v2, a2);
}
