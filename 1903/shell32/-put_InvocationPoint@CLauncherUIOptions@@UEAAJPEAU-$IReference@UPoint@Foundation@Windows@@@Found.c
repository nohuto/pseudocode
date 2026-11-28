/*
 * XREFs of ?put_InvocationPoint@CLauncherUIOptions@@UEAAJPEAU?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x180275420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001D490 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CLauncherUIOptions::put_InvocationPoint(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 80) != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
    v5 = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(a1 + 80) = a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  }
  return 0LL;
}
