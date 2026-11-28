/*
 * XREFs of _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::_lambda_ef3ca70a7f45bda76a047eafcb9e0181_ @ 0x1801DA644
 * Callers:
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801DEC78 (-_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_ef3ca70a7f45bda76a047eafcb9e0181_::_lambda_ef3ca70a7f45bda76a047eafcb9e0181_(
        __int64 a1,
        _QWORD *a2,
        _BYTE *a3,
        __int64 *a4,
        _DWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _DWORD *a8,
        __int64 *a9)
{
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a1);
  *(_BYTE *)(a1 + 8) = *a3;
  *(_QWORD *)(a1 + 24) = a4[1];
  *(_QWORD *)(a1 + 32) = a4[2];
  v12 = *a4;
  *a4 = 0LL;
  a4[2] = 0LL;
  a4[1] = 0LL;
  *(_QWORD *)(a1 + 16) = v12;
  *(_BYTE *)(a1 + 40) = 0;
  *((_BYTE *)a4 + 24) = 1;
  *(_DWORD *)(a1 + 48) = *a5;
  *(_QWORD *)(a1 + 56) = *a6;
  *(_QWORD *)(a1 + 64) = *a7;
  *(_DWORD *)(a1 + 72) = *a8;
  *(_QWORD *)(a1 + 88) = a9[1];
  *(_QWORD *)(a1 + 96) = a9[2];
  v13 = *a9;
  *a9 = 0LL;
  a9[2] = 0LL;
  a9[1] = 0LL;
  *(_QWORD *)(a1 + 80) = v13;
  result = a1;
  *(_BYTE *)(a1 + 104) = 0;
  *((_BYTE *)a9 + 24) = 1;
  return result;
}
