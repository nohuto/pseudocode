/*
 * XREFs of ??$_VectorGetMany@U?$IVectorView_impl@N$00@Collections@Foundation@Windows@@N@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@N$00@123@IIPEANPEAI@Z @ 0x18024B50C
 * Callers:
 *     ?GetMany@?$IVectorView_impl@N$00@Collections@Foundation@Windows@@UEAAJIIPEANPEAI@Z @ 0x18024FF40 (-GetMany@-$IVectorView_impl@N$00@Collections@Foundation@Windows@@UEAAJIIPEANPEAI@Z.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<double,1>,double>(
        Windows::Foundation::Collections::IVector_impl<double,1> *pThis,
        unsigned int startIndex,
        unsigned int capacity,
        long double *value,
        unsigned int *actual)
{
  unsigned int *v9; // r14
  __int64 result; // rax
  unsigned int v11; // ecx
  __int64 v12; // rbx
  __int64 v13; // rdx
  unsigned int size; // [rsp+50h] [rbp+18h] BYREF

  size = 0;
  memset_0(value, 0, 8LL * capacity);
  v9 = actual;
  *actual = 0;
  result = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IVector_impl<double,1> *, unsigned int *))pThis->get_Size)(
             pThis,
             &size);
  if ( (int)result >= 0 )
  {
    v11 = size;
    if ( startIndex <= size )
    {
      v12 = 0LL;
      if ( capacity )
      {
        while ( 1 )
        {
          v13 = (unsigned int)v12 + startIndex;
          if ( (unsigned int)v13 >= v11 )
            break;
          result = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IVector_impl<double,1> *, __int64, long double *))pThis->GetAt)(
                     pThis,
                     v13,
                     &value[v12]);
          if ( (int)result < 0 )
            return result;
          v12 = (unsigned int)(v12 + 1);
          if ( (unsigned int)v12 >= capacity )
            break;
          v11 = size;
        }
      }
      *v9 = v12;
    }
    else
    {
      return 2147483659LL;
    }
  }
  return result;
}
