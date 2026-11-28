/*
 * XREFs of ??1CNoErrorMode@@QAE@XZ @ 0x69A97105
 * Callers:
 *     ?IsIndexerSupportedDriveType@@YGHPBG@Z @ 0x69A9A7D8 (-IsIndexerSupportedDriveType@@YGHPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CNoErrorMode::~CNoErrorMode(UINT *this)
{
  SetErrorMode(*this);
}
