/*
 * XREFs of ??_G?$DynamicConfig@E@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A4D40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801543F0 (--1-$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

wil::details **__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::`scalar deleting destructor'(
        wil::details **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::~DynamicConfig<unsigned char>(a1, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0xD8);
  return a1;
}
