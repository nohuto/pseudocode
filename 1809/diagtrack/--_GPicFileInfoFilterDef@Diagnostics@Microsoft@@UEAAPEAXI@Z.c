/*
 * XREFs of ??_GPicFileInfoFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180166160
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1FileInfoFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180165FB0 (--1FileInfoFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

__int64 **__fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::`scalar deleting destructor'(
        __int64 **this,
        char a2)
{
  Microsoft::Diagnostics::FileInfoFilterDef::~FileInfoFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
