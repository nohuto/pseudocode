/*
 * XREFs of ??$_IteratorGetMany@U?$IIterator_impl@N$00@Collections@Foundation@Windows@@N@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@N$00@123@IPEANPEAI@Z @ 0x18024A6DC
 * Callers:
 *     ?GetMany@?$IIterator_impl@N$00@Collections@Foundation@Windows@@UEAAJIPEANPEAI@Z @ 0x18024FF10 (-GetMany@-$IIterator_impl@N$00@Collections@Foundation@Windows@@UEAAJIPEANPEAI@Z.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<double,1>,double>(
        Windows::Foundation::Collections::IIterator_impl<double,1> *pThis,
        unsigned int capacity,
        long double *value,
        unsigned int *actual)
{
  __int64 v8; // rbx
  __int64 result; // rax
  unsigned __int8 fHasCurrent; // [rsp+48h] [rbp+10h] BYREF

  fHasCurrent = 0;
  v8 = 0LL;
  memset_0(value, 0, 8LL * capacity);
  *actual = 0;
  result = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IIterator_impl<double,1> *, unsigned __int8 *))pThis->get_HasCurrent)(
             pThis,
             &fHasCurrent);
  if ( (int)result >= 0 )
  {
    do
    {
      if ( !fHasCurrent || (unsigned int)v8 >= capacity )
        break;
      result = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IIterator_impl<double,1> *, long double *))pThis->get_Current)(
                 pThis,
                 &value[v8]);
      if ( (int)result < 0 )
        return result;
      v8 = (unsigned int)(v8 + 1);
      result = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IIterator_impl<double,1> *, unsigned __int8 *))pThis->MoveNext)(
                 pThis,
                 &fHasCurrent);
    }
    while ( (int)result >= 0 );
    if ( (int)result >= 0 )
      *actual = v8;
  }
  return result;
}
