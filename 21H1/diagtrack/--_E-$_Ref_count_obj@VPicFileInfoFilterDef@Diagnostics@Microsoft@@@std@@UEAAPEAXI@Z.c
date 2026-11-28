/*
 * XREFs of ??_E?$_Ref_count_obj@VPicFileInfoFilterDef@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x180152DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall std::_Ref_count_obj<Microsoft::Diagnostics::PicFileInfoFilterDef>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x90);
  return a1;
}
