/*
 * XREFs of wistd::__function::__func__lambda_e103125ab52a0826335c5aab0b7295fb__long___cdecl(unsigned_long)_::__clone @ 0x180199540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall wistd::__function::__func__lambda_e103125ab52a0826335c5aab0b7295fb__long___cdecl_unsigned_long__::__clone(
        wistd::__function::__base<long __cdecl(unsigned long)> *__p,
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *a2)
{
  wistd::__function::__base<long __cdecl(unsigned long)> *v2; // rbx

  v2 = (wistd::__function::__base<long __cdecl(unsigned long)> *)&a2[1];
  a2->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)wistd::__function::__func__lambda_e103125ab52a0826335c5aab0b7295fb__long___cdecl_unsigned_long__::_vftable_;
  a2[1].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)__p[1].__vftable;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a2 + 1);
  v2[1].__vftable = __p[2].__vftable;
}
