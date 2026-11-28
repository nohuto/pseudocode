/*
 * XREFs of ?EnsureSizePreferenceCleared@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180021990
 * Callers:
 *     ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1800218C0 (-ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x180129394 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::EnsureSizePreferenceCleared(
        CompactOverlayPositioner *this,
        struct IUnknown *a2)
{
  __int64 ***v2; // rsi
  __int64 **v5; // rdi
  unsigned int v7; // edx
  __int64 *v8; // rax
  __int64 **v9; // rbx

  v2 = (__int64 ***)*((_QWORD *)this + 10);
  v5 = *v2;
  while ( v5 != (__int64 **)v2 )
  {
    if ( (unsigned int)SHIsSameObject((struct IUnknown *)v5[2], a2) )
    {
      v8 = v5[1];
      v9 = v5;
      v5 = (__int64 **)*v5;
      *v8 = (__int64)v5;
      v5[1] = v8;
      ViewSizePair::`scalar deleting destructor'((ViewSizePair *)(v9 + 2), v7);
      operator delete(v9);
      --*((_QWORD *)this + 11);
    }
    else
    {
      v5 = (__int64 **)*v5;
    }
  }
  return 0LL;
}
