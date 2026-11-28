/*
 * XREFs of _lambda_d3ee425e198adee9eb6dbc0ff2d7247f_::_lambda_d3ee425e198adee9eb6dbc0ff2d7247f_ @ 0x1803D9060
 * Callers:
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1803DBF34 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall lambda_d3ee425e198adee9eb6dbc0ff2d7247f_::_lambda_d3ee425e198adee9eb6dbc0ff2d7247f_(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4)
{
  __int64 *v5; // rcx

  *a1 = a2;
  v5 = a1 + 1;
  *v5 = *a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v5);
  a1[2] = *a4;
  return a1;
}
