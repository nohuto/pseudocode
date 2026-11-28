/*
 * XREFs of ?InitializeWithPropertyStore@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x180403750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CApplicationTileInformation::InitializeWithPropertyStore(
        CApplicationTileInformation *this,
        struct IPropertyStore *a2)
{
  *((_DWORD *)this + 29) = 2;
  *((_DWORD *)this + 30) = 3;
  *((_DWORD *)this + 28) = 66557;
  return CApplicationTileInformation::_InitializeWithPropertyStore(this, a2);
}
