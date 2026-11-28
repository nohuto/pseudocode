/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::_scalar_deleting_destructor_ @ 0x18040CB80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18000BB74 (--1CRunnableTask@@MEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 88));
  CRunnableTask::~CRunnableTask((CRunnableTask *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return (void *)a1;
}
