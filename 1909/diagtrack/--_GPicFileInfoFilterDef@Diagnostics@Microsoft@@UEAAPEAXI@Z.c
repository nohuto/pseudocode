/*
 * XREFs of ??_GPicFileInfoFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18016B9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1FileInfoFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18016B810 (--1FileInfoFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

__int64 **__fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::`scalar deleting destructor'(
        __int64 **this,
        char a2)
{
  Microsoft::Diagnostics::FileInfoFilterDef::~FileInfoFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
