/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180010B80
 * Callers:
 *     _DoesUserRegionRequireConsents_::_1_::dtor$2 @ 0x1800110CC (_DoesUserRegionRequireConsents_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
