/*
 * XREFs of ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC6C09
 * Callers:
 *     ?IndexOf@CObservableItemCollection@@UAGJPAUIInspectable@@PAIPAE@Z @ 0x69BC9DA0 (-IndexOf@CObservableItemCollection@@UAGJPAUIInspectable@@PAIPAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x69B5B0F5 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5380 (--$As@UIUnknown@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIUnknown@@.c)
 */

int __thiscall WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IUnknown>>>(
        Microsoft::WRL::WeakRef *this,
        CSafeServiceSite **a2)
{
  int v2; // esi
  struct IInspectable *v4; // [esp+4h] [ebp-8h] BYREF

  v4 = 0;
  v2 = Microsoft::WRL::WeakRef::As<IInspectable>(this, &v4);
  if ( v2 >= 0 )
  {
    if ( v4 )
      v2 = Microsoft::WRL::ComPtr<IInspectable>::As<IUnknown>((_DWORD ***)&v4, a2);
    else
      v2 = -2147467259;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v4);
  return v2;
}
