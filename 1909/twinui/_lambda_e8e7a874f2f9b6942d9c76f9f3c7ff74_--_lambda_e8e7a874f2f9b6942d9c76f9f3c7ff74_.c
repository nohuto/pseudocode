/*
 * XREFs of _lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_ @ 0x1801BC390
 * Callers:
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x1801BD3FC (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        _QWORD *a4)
{
  __int64 v7; // rax

  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a1);
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v7 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 8) = v7;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 40) = *a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 40));
  return a1;
}
