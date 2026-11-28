/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180176030
 * Callers:
 *     ?TryDisplayNameAsResource@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEAPEAG@Z @ 0x18042C2D8 (-TryDisplayNameAsResource@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEA.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
