/*
 * XREFs of wistd::__function::__func__lambda_7134f90782941d576add0fd1569e9754__void___cdecl(void)_::__clone @ 0x1803E5F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wistd::__function::__func__lambda_7134f90782941d576add0fd1569e9754__void___cdecl_void__::__clone(
        wistd::__function::__base<void __cdecl(void)> *__p,
        __int64 a2)
{
  *(_QWORD *)a2 = wistd::__function::__func__lambda_7134f90782941d576add0fd1569e9754__void___cdecl_void__::_vftable_;
  *(wistd::__function::__base<void __cdecl(void)> *)(a2 + 8) = __p[1];
  *(wistd::__function::__base<void __cdecl(void)> *)(a2 + 16) = __p[2];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)(a2 + 16));
}
