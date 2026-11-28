/*
 * XREFs of ??$_VectorReplaceAll@U?$IVector_impl@H$00@Collections@Foundation@Windows@@H@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@H$00@123@IPEAH@Z @ 0x18024B6AC
 * Callers:
 *     ?ReplaceAll@?$IVector_impl@H$00@Collections@Foundation@Windows@@UEAAJIPEAH@Z @ 0x180254AE0 (-ReplaceAll@-$IVector_impl@H$00@Collections@Foundation@Windows@@UEAAJIPEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_VectorReplaceAll<Windows::Foundation::Collections::IVector_impl<int,1>,int>(
        Windows::Foundation::Collections::IVector_impl<int,1> *pThis,
        unsigned int count,
        int *value)
{
  int v6; // esi
  unsigned int v7; // ebx

  v6 = pThis->Clear(pThis);
  if ( v6 >= 0 )
  {
    v7 = 0;
    if ( count )
    {
      while ( 1 )
      {
        v6 = pThis->Append(pThis, *value);
        if ( v6 < 0 )
          break;
        ++v7;
        ++value;
        if ( v7 >= count )
          return (unsigned int)v6;
      }
      pThis->Clear(pThis);
    }
  }
  return (unsigned int)v6;
}
