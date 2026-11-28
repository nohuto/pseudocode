/*
 * XREFs of _lambda_aa9ae197263fc78371721684e7a3c9e6_::_lambda_aa9ae197263fc78371721684e7a3c9e6_ @ 0x1801E8170
 * Callers:
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801E8EB0 (-OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x180111B68 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall lambda_aa9ae197263fc78371721684e7a3c9e6_::_lambda_aa9ae197263fc78371721684e7a3c9e6_(
        __int64 a1,
        volatile int *a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v4; // r10
  _QWORD *v6; // r11
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  __int64 result; // rax

  v4 = *(_QWORD *)a2;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  v6 = a3;
  if ( v4 )
  {
    v8 = *(_QWORD *)(v4 + 40);
    while ( v8 >= 0 )
    {
      if ( (_DWORD)v8 != 0x7FFFFFFF )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 40), v8 + 1, v8);
        if ( v9 != v8 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v8 + 16), a2);
  }
LABEL_8:
  *(_QWORD *)(a1 + 8) = *v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 8));
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a4;
  result = a1;
  *(_QWORD *)a4 = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *(_BYTE *)(a4 + 8) = 1;
  return result;
}
