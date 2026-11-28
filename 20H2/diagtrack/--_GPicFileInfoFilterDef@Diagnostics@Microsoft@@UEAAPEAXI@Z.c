/*
 * XREFs of ??_GPicFileInfoFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18014CE50
 * Callers:
 *     <none>
 * Callees:
 *     ??1FileInfoFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014CE8C (--1FileInfoFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::PicFileInfoFilterDef *__fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::PicFileInfoFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::FileInfoFilterDef::~FileInfoFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
