/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18014E844
 * Callers:
 *     ?GetDescription@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z @ 0x18034F270 (-GetDescription@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z.c)
 *     ?GetTitle@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z @ 0x18034FAA0 (-GetTitle@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z.c)
 *     _lambda_9fa44027ecd3dd1341888555ee9358b4_::operator() @ 0x180361230 (_lambda_9fa44027ecd3dd1341888555ee9358b4_--operator().c)
 *     ?ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z @ 0x1803EECB8 (-ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        _QWORD *a1,
        __int64 *a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rdx

  v2 = a2[1];
  v3 = *a2;
  if ( v2 == -1LL )
  {
    if ( v3 )
    {
      do
        ++v2;
      while ( *(_WORD *)(v3 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(a1, v3, v2);
}
