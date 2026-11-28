/*
 * XREFs of ??1SH_HSLC@@QEAA@XZ @ 0x1800CF2C4
 * Callers:
 *     ?SLIsCurrentInstalledProductKeyDefaultKey@@YAJPEAH@Z @ 0x180076378 (-SLIsCurrentInstalledProductKeyDefaultKey@@YAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SH_HSLC::~SH_HSLC(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    SLClose(v2);
    *this = 0LL;
  }
}
