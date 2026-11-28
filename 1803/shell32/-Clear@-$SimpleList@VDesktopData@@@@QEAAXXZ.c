/*
 * XREFs of ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x18039B24C
 * Callers:
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18000254C (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x180399ECC (--1IconLayoutEngine@@QEAA@XZ.c)
 *     ?Alloc@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x1804DAB58 (-Alloc@-$SimpleList@VDesktopData@@@@QEAAJ_K@Z.c)
 *     ?Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x1804DEC40 (-Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_904bea03ddf27b211e18904de572236e___::NotifyFailure @ 0x1804DED30 (wil--details--ThreadFailureCallbackFn__lambda_904bea03ddf27b211e18904de572236e___--NotifyFailure.c)
 * Callees:
 *     ??_GDesktopData@@QEAAPEAXI@Z @ 0x18039AECC (--_GDesktopData@@QEAAPEAXI@Z.c)
 */

void __fastcall SimpleList<DesktopData>::Clear(__int64 a1)
{
  void ***v2; // rcx
  unsigned __int64 v3; // rdi
  void ***v4; // rax

  v2 = *(void ****)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 16) )
    {
      v4 = v2;
      do
      {
        if ( v2[v3] )
        {
          DesktopData::`scalar deleting destructor'(v2[v3]);
          v2 = *(void ****)a1;
          v4 = *(void ****)a1;
        }
        ++v3;
      }
      while ( v3 < *(_QWORD *)(a1 + 16) );
      v2 = v4;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
