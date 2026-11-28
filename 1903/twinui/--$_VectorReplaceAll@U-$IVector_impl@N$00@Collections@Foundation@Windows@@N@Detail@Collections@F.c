/*
 * XREFs of ??$_VectorReplaceAll@U?$IVector_impl@N$00@Collections@Foundation@Windows@@N@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@N$00@123@IPEAN@Z @ 0x18024B740
 * Callers:
 *     ?ReplaceAll@?$IVector_impl@N$00@Collections@Foundation@Windows@@UEAAJIPEAN@Z @ 0x180254AF0 (-ReplaceAll@-$IVector_impl@N$00@Collections@Foundation@Windows@@UEAAJIPEAN@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_VectorReplaceAll<Windows::Foundation::Collections::IVector_impl<double,1>,double>(
        Windows::Foundation::Collections::IVector_impl<double,1> *pThis,
        unsigned int count,
        long double *value)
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
        v6 = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IVector_impl<double,1> *))pThis->Append)(pThis);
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
