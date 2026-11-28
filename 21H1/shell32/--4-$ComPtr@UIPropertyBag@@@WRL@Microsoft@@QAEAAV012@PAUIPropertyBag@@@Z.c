/*
 * XREFs of ??4?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QAEAAV012@PAUIPropertyBag@@@Z @ 0x6994BA7D
 * Callers:
 *     _lambda_3f82ffee8a658f49d0d9136ecdb2ffd5_::operator() @ 0x6999A82F (_lambda_3f82ffee8a658f49d0d9136ecdb2ffd5_--operator().c)
 *     _lambda_b437aaf838a5e5024ef9724c3c3cb306_::operator() @ 0x6999ADFD (_lambda_b437aaf838a5e5024ef9724c3c3cb306_--operator().c)
 *     ?Initialize@CExecuteVerbOnProperty@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69BDB3D0 (-Initialize@CExecuteVerbOnProperty@@UAGJPBGPAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IPropertyBag>::operator=(int *this, void *a2)
{
  int v3; // eax
  int v5; // [esp+8h] [ebp-4h] BYREF

  v3 = *this;
  if ( (void *)*this != a2 )
  {
    if ( a2 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
      v3 = *this;
    }
    v5 = v3;
    *this = (int)a2;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v5);
  }
  return this;
}
