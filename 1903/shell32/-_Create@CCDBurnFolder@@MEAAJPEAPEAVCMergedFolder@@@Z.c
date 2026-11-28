/*
 * XREFs of ?_Create@CCDBurnFolder@@MEAAJPEAPEAVCMergedFolder@@@Z @ 0x1803282B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CCDBurnFolder@@QEAA@PEAV0@@Z @ 0x180326BC0 (--0CCDBurnFolder@@QEAA@PEAV0@@Z.c)
 */

__int64 __fastcall CCDBurnFolder::_Create(CCDBurnFolder *this, struct CMergedFolder **a2)
{
  CCDBurnFolder *v4; // rcx
  struct CMergedFolder *v5; // rax

  v4 = (CCDBurnFolder *)DirectUI::HAllocAndZero((DirectUI *)0xD8);
  v5 = 0LL;
  if ( v4 )
    v5 = CCDBurnFolder::CCDBurnFolder(v4, this);
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
