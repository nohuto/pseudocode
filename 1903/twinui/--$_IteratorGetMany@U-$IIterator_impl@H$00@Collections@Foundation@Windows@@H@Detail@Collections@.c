/*
 * XREFs of ??$_IteratorGetMany@U?$IIterator_impl@H$00@Collections@Foundation@Windows@@H@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@H$00@123@IPEAHPEAI@Z @ 0x18024A62C
 * Callers:
 *     ?GetMany@?$IIterator_impl@H$00@Collections@Foundation@Windows@@UEAAJIPEAHPEAI@Z @ 0x18024FF00 (-GetMany@-$IIterator_impl@H$00@Collections@Foundation@Windows@@UEAAJIPEAHPEAI@Z.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<int,1>,int>(
        Windows::Foundation::Collections::IIterator_impl<int,1> *pThis,
        unsigned int capacity,
        int *value,
        unsigned int *actual)
{
  __int64 v8; // rbx
  __int64 result; // rax
  unsigned __int8 fHasCurrent; // [rsp+48h] [rbp+10h] BYREF

  fHasCurrent = 0;
  v8 = 0LL;
  memset_0(value, 0, 4LL * capacity);
  *actual = 0;
  result = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IIterator_impl<int,1> *, unsigned __int8 *))pThis->get_HasCurrent)(
             pThis,
             &fHasCurrent);
  if ( (int)result >= 0 )
  {
    do
    {
      if ( !fHasCurrent || (unsigned int)v8 >= capacity )
        break;
      result = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IIterator_impl<int,1> *, int *))pThis->get_Current)(
                 pThis,
                 &value[v8]);
      if ( (int)result < 0 )
        return result;
      v8 = (unsigned int)(v8 + 1);
      result = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IIterator_impl<int,1> *, unsigned __int8 *))pThis->MoveNext)(
                 pThis,
                 &fHasCurrent);
    }
    while ( (int)result >= 0 );
    if ( (int)result >= 0 )
      *actual = v8;
  }
  return result;
}
