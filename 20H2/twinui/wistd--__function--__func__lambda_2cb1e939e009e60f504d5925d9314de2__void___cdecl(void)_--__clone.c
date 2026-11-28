/*
 * XREFs of wistd::__function::__func__lambda_2cb1e939e009e60f504d5925d9314de2__void___cdecl(void)_::__clone @ 0x1803B21C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func__lambda_2cb1e939e009e60f504d5925d9314de2__void___cdecl_void__::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_180435B10;
  a2[1] = *(_QWORD *)(a1 + 8);
  a2[2] = *(_QWORD *)(a1 + 16);
  return Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a2 + 2);
}
